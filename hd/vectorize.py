"""
Pixel art -> smooth vector SVG, for an HD version of the original Peter Morphose graphics.

Per sprite (24x24 cell of a sheet):
  1. Edge padding (tiles) so shapes continue over the seam and neighbouring tiles join up.
  2. Pixel noise removed (median among opaque pixels), colours clustered in Lab (k-means, merged by ΔE).
  3. Layers stacked back to front: the silhouette in the dominant colour first, then each colour region.
  4. Each region mask is upsampled with a smooth kernel, thresholded and traced (OpenCV contours),
     then the polygon is turned into closed cubic Bézier curves (Catmull-Rom).
Output: viewBox 0 0 24 24 per sprite, so 1 unit = 1 original pixel and any scale is crisp.
"""
import argparse
import json
import math
import os
from pathlib import Path

import cv2
import numpy as np
from PIL import Image

UP = 8           # Scale2x three times
PAD = 3          # tile edge padding in pixels


def load_sheet(path):
    a = np.array(Image.open(path).convert("RGBA"))
    fuchsia = (a[:, :, 0] == 255) & (a[:, :, 1] == 0) & (a[:, :, 2] == 255)
    a[fuchsia, 3] = 0
    return a


def cell(sheet, index, w, h, skip):
    cols = (sheet.shape[1] + skip) // (w + skip)
    x, y = index % cols * (w + skip), index // cols * (h + skip)
    return sheet[y:y + h, x:x + w].copy()


def denoise(rgba):
    """Median of the opaque 3x3 neighbourhood: removes single-pixel texture noise, keeps edges."""
    rgb = rgba[:, :, :3].astype(np.float32)
    op = rgba[:, :, 3] > 0
    h, w = op.shape
    out = rgb.copy()
    for y in range(h):
        for x in range(w):
            if not op[y, x]:
                continue
            y0, y1, x0, x1 = max(0, y - 1), min(h, y + 2), max(0, x - 1), min(w, x + 2)
            m = op[y0:y1, x0:x1]
            vals = rgb[y0:y1, x0:x1][m]
            out[y, x] = np.median(vals, axis=0)
    return out


def cluster(rgb, op, k_max, merge_de):
    """k-means in Lab on the opaque pixels; clusters closer than merge_de are merged."""
    pts = rgb[op].reshape(-1, 1, 3).astype(np.uint8)
    lab = cv2.cvtColor(pts, cv2.COLOR_RGB2LAB).reshape(-1, 3).astype(np.float32)
    k = min(k_max, len(np.unique(lab, axis=0)))
    if k <= 1:
        labels = np.zeros(len(lab), np.int32)
        centers = lab.mean(0, keepdims=True)
    else:
        crit = (cv2.TERM_CRITERIA_EPS + cv2.TERM_CRITERIA_MAX_ITER, 50, 0.2)
        _, labels, centers = cv2.kmeans(lab, k, None, crit, 4, cv2.KMEANS_PP_CENTERS)
        labels = labels.ravel()
    # merge similar clusters
    changed = True
    while changed and len(centers) > 1:
        changed = False
        best = None
        for i in range(len(centers)):
            for j in range(i + 1, len(centers)):
                d = np.linalg.norm(centers[i] - centers[j])
                if d < merge_de and (best is None or d < best[0]):
                    best = (d, i, j)
        if best:
            _, i, j = best
            ni, nj = (labels == i).sum(), (labels == j).sum()
            centers[i] = (centers[i] * ni + centers[j] * nj) / max(1, ni + nj)
            labels[labels == j] = i
            labels[labels > j] -= 1
            centers = np.delete(centers, j, 0)
            changed = True
    full = np.full(op.shape, -1, np.int32)
    full[op] = labels
    # representative colour = mean of the original (denoised) pixels of the cluster
    colors = []
    for c in range(len(centers)):
        colors.append(rgb[full == c].mean(0))
    return full, colors


def scale2x(lab):
    """EPX/Scale2x on a label map: doubles the size, rounds diagonals, keeps 1-pixel details."""
    p = np.pad(lab, 1, mode="edge")
    E = p[1:-1, 1:-1]; B = p[:-2, 1:-1]; H = p[2:, 1:-1]; D = p[1:-1, :-2]; F = p[1:-1, 2:]
    out = np.empty((lab.shape[0] * 2, lab.shape[1] * 2), lab.dtype)
    out[0::2, 0::2] = np.where((D == B) & (B != F) & (D != H), D, E)
    out[0::2, 1::2] = np.where((B == F) & (B != D) & (F != H), F, E)
    out[1::2, 0::2] = np.where((D == H) & (D != B) & (H != F), D, E)
    out[1::2, 1::2] = np.where((H == F) & (D != H) & (B != F), F, E)
    return out


def _unit(v):
    n = np.linalg.norm(v)
    return v / n if n > 1e-9 else v


def sharpen_corners(p, short=1.3, long=0.95):
    """
    Right-angle corners of blocky shapes (bricks, crates) come out of Scale2x as a small chamfer:
    long edge, short diagonal, long edge at ~90°. Replace the chamfer by the real corner point.
    Returns points and a corner flag per point.
    """
    pts = [q for q in p]
    corner = [False] * len(pts)
    i = 0
    while i < len(pts) and len(pts) > 4:
        n = len(pts)
        a, b, c, d = pts[(i - 1) % n], pts[i], pts[(i + 1) % n], pts[(i + 2) % n]
        if (np.linalg.norm(c - b) < short and np.linalg.norm(b - a) > long and np.linalg.norm(d - c) > long):
            u, v = _unit(b - a), _unit(d - c)
            if abs(np.dot(u, v)) < 0.35:  # ~70°..110°
                # intersection of line a-b and line c-d
                m = np.array([u, -v]).T
                try:
                    t = np.linalg.solve(m, c - b)
                    x = b + u * t[0]
                    pts[i] = x
                    corner[i] = True
                    del pts[(i + 1) % n]
                    del corner[(i + 1) % n]
                    continue
                except np.linalg.LinAlgError:
                    pass
        i += 1
    # also existing sharp turns between two long edges
    n = len(pts)
    for i in range(n):
        a, b, c = pts[i - 1], pts[i], pts[(i + 1) % n]
        if np.linalg.norm(b - a) > long and np.linalg.norm(c - b) > long and np.dot(_unit(b - a), _unit(c - b)) < 0.3:
            corner[i] = True
    return np.array(pts), corner


def bezier_path(poly, scale, off):
    """
    Closed polygon (N,2) in supersampled px -> SVG path of cubic Béziers through its points (Catmull-Rom),
    straight into and out of detected corners.
    """
    p = poly.astype(np.float64) / scale - off
    if len(p) < 3:
        return ""
    p, corner = sharpen_corners(p)
    n = len(p)
    f = lambda v: f"{v:.2f}".rstrip("0").rstrip(".")
    d = [f"M{f(p[0][0])} {f(p[0][1])}"]
    for i in range(n):
        j = (i + 1) % n
        p0, p1, p2, p3 = p[i - 1], p[i], p[j], p[(i + 2) % n]
        if corner[i] and corner[j]:
            d.append(f"L{f(p2[0])} {f(p2[1])}")
            continue
        c1 = p1 + (p2 - p1) / 3 if corner[i] else p1 + (p2 - p0) / 6
        c2 = p2 - (p2 - p1) / 3 if corner[j] else p2 - (p3 - p1) / 6
        d.append(f"C{f(c1[0])} {f(c1[1])} {f(c2[0])} {f(c2[1])} {f(p2[0])} {f(p2[1])}")
    return "".join(d) + "Z"


def trace(big, off, min_area, eps, grow):
    """Supersampled binary mask -> one SVG path (outer contours with their holes, even-odd)."""
    m = big.astype(np.uint8) * 255
    if grow:
        m = cv2.dilate(m, np.ones((3, 3), np.uint8))  # overlap neighbours: no hairline seams
    m = cv2.GaussianBlur(m, (3, 3), 0.8)
    m = (m > 127).astype(np.uint8) * 255
    contours, _ = cv2.findContours(m, cv2.RETR_CCOMP, cv2.CHAIN_APPROX_NONE)
    parts = []
    for c in contours:
        if cv2.contourArea(c) / (UP * UP) < min_area:
            continue
        approx = cv2.approxPolyDP(c, eps * UP, True).reshape(-1, 2)
        if len(approx) >= 3:
            parts.append(bezier_path(approx, UP, off))
    return "".join(parts)


def hexcol(c):
    return "#%02x%02x%02x" % tuple(int(round(max(0, min(255, v)))) for v in c)


def vectorize(rgba, pad, k_max, merge_de, min_area=0.12, eps=0.18):
    h, w = rgba.shape[0] - 2 * pad, rgba.shape[1] - 2 * pad
    op = rgba[:, :, 3] > 0
    if not op.any():
        return None
    rgb = rgba[:, :, :3].astype(np.float32)
    labels, colors = cluster(rgb, op, k_max, merge_de)
    big = labels
    for _ in range(3):
        big = scale2x(big)  # 8x
    order = sorted(range(len(colors)), key=lambda c: -(labels == c).sum())
    off = np.array([pad, pad], np.float64)
    paths = []
    sil = trace(big >= 0, off, min_area, eps, grow=False)
    if sil:
        paths.append((hexcol(colors[order[0]]), sil))
    for c in order[1:]:
        d = trace(big == c, off, min_area, eps, grow=True)
        if d:
            paths.append((hexcol(colors[c]), d))
    body = "".join(f'<path fill="{col}" d="{d}"/>' for col, d in paths)
    return (f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 {w} {h}" width="{w * 4}" height="{h * 4}">'
            f'<defs><clipPath id="c"><rect width="{w}" height="{h}"/></clipPath></defs>'
            f'<g clip-path="url(#c)" fill-rule="evenodd">{body}</g></svg>')


def padded(sheet, index, w, h, skip, pad):
    c = cell(sheet, index, w, h, skip)
    if pad == 0:
        return c
    # continue the edge pixels outwards (keeps transparency where the edge is transparent)
    return np.pad(c, ((pad, pad), (pad, pad), (0, 0)), mode="edge")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", required=True, help="JSON: [{sheet, w, h, skip, tile, ids, out}]")
    ap.add_argument("--orig", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    jobs = json.load(open(args.jobs, encoding="utf-8"))
    manifest = {}
    for job in jobs:
        sheet = load_sheet(os.path.join(args.orig, job["sheet"] + ".png"))
        outdir = Path(args.out) / job["out"]
        outdir.mkdir(parents=True, exist_ok=True)
        pad = PAD if job.get("tile") else 0
        for i in job["ids"]:
            svg = vectorize(padded(sheet, i, job["w"], job["h"], job["skip"], pad), pad, job.get("k", 10), job.get("merge", 6.0))
            if svg is None:
                continue
            name = f"{i:03d}.svg" if job.get("decimal") else f"{i:02X}.svg"
            (outdir / name).write_text(svg, encoding="utf-8")
            manifest.setdefault(job["out"], []).append(name)
    (Path(args.out) / "manifest.json").write_text(json.dumps(manifest, indent=1), encoding="utf-8")
    print({k: len(v) for k, v in manifest.items()})


if __name__ == "__main__":
    main()
