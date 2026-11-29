"""
"Ritter HD": new vector textures inspired by the original Peter Morphose graphics (style draft, level 1).

Tiles keep the original's shapes (silhouettes and material borders, traced smoothly), but every material
region is filled with newly drawn, seamless vector texture (period = one tile, 24 units):
dirt, dark earth, foliage, turf, castle stone, dark brick, wood. Special tiles (doors, crates, arrows,
torches, windows ...) and the main objects (stars, berries, Peter) are drawn by hand on top.
Only plain SVG features (paths, gradients, clipPath): renders the same in browsers and in Godot/ThorVG.
"""
import json
import math
import random
from pathlib import Path

import numpy as np
from PIL import Image

import vectorize as vz

HD = Path(__file__).parent
ORIG = HD.parent / "godot" / "assets" / "orig"
OUT = HD / "hd_svg"
T = 24

# ---------------------------------------------------------------- palette
P = {
    "dirt": "#7b4523", "dirt_dk": "#5f3218", "dirt_lt": "#9a5b30", "dirt_rim": "#3c1d0b",
    "earth": "#4b2814", "earth_dk": "#371c0d", "earth_lt": "#62361c",
    "pebble": "#8f8172", "pebble_dk": "#5d534a", "root": "#2f170a",
    "leaf_bg": "#173f1b", "leaf_dk": "#1f5222", "leaf": "#2d6f2b", "leaf_lt": "#44913a", "leaf_hi": "#6fbf4c",
    "turf": "#3f9a32", "turf_lt": "#7ed457",
    "mortar": "#232228", "stone_lt": "#8b8994", "stone": "#6b6973", "stone_dk": "#4b4953", "stone_hi": "#b3b1bc",
    "dmortar": "#0b0a0e", "dbrick_lt": "#34323b", "dbrick": "#25232b", "dbrick_hi": "#47444f",
    "wood": "#5b3219", "wood_dk": "#3d200e", "wood_lt": "#7a4724",
    "plank": "#a8662f", "plank_dk": "#6e3d18", "plank_lt": "#cf8a45",
    "gold": "#ffcf3a", "gold_dk": "#c98a12", "gold_lt": "#fff2a8",
    "iron": "#3a3a42", "iron_lt": "#8d8d99",
}

DIRT, EARTH, LEAF, TURF, STONE, DBRICK, WOOD = range(7)
CLASS_NAMES = ["dirt", "earth", "leaf", "turf", "stone", "dbrick", "wood"]
DRAW_ORDER = [DBRICK, WOOD, STONE, EARTH, DIRT, LEAF, TURF]


def f(v):
    return f"{v:.2f}".rstrip("0").rstrip(".")


# ---------------------------------------------------------------- seamless helpers
def wrapped(items, r):
    """Copies of features near the tile border at ±24 so the texture tiles seamlessly."""
    for it in items:
        x, y = it[0], it[1]
        for dx in (-T, 0, T):
            for dy in (-T, 0, T):
                if -r <= x + dx <= T + r and -r <= y + dy <= T + r:
                    yield (x + dx, y + dy) + tuple(it[2:])


def blob(cx, cy, rx, ry, rot, rnd, n=7, jitter=0.18):
    pts = []
    for i in range(n):
        a = i / n * math.tau
        k = 1 + rnd.uniform(-jitter, jitter)
        x, y = math.cos(a) * rx * k, math.sin(a) * ry * k
        c, s = math.cos(rot), math.sin(rot)
        pts.append((cx + x * c - y * s, cy + x * s + y * c))
    return smooth_closed(pts)


def smooth_closed(pts):
    n = len(pts)
    p = [np.array(q, float) for q in pts]
    d = [f"M{f(p[0][0])} {f(p[0][1])}"]
    for i in range(n):
        p0, p1, p2, p3 = p[i - 1], p[i], p[(i + 1) % n], p[(i + 2) % n]
        c1, c2 = p1 + (p2 - p0) / 6, p2 - (p3 - p1) / 6
        d.append(f"C{f(c1[0])} {f(c1[1])} {f(c2[0])} {f(c2[1])} {f(p2[0])} {f(p2[1])}")
    return "".join(d) + "Z"


def leaf_path(x, y, length, width, rot):
    c, s = math.cos(rot), math.sin(rot)
    tr = lambda u, v: (x + u * c - v * s, y + u * s + v * c)
    tip, base = tr(length, 0), tr(0, 0)
    a1, a2 = tr(length * .35, width), tr(length * .75, width * .6)
    b1, b2 = tr(length * .75, -width * .6), tr(length * .35, -width)
    return (f"M{f(base[0])} {f(base[1])}C{f(a1[0])} {f(a1[1])} {f(a2[0])} {f(a2[1])} {f(tip[0])} {f(tip[1])}"
            f"C{f(b1[0])} {f(b1[1])} {f(b2[0])} {f(b2[1])} {f(base[0])} {f(base[1])}Z")


# ---------------------------------------------------------------- materials (cached, tile-periodic)
_cache = {}


def material(kind):
    if kind in _cache:
        return _cache[kind]
    g = {DIRT: m_dirt, EARTH: m_earth, LEAF: m_leaf, TURF: m_turf, STONE: m_stone, DBRICK: m_dbrick, WOOD: m_wood}[kind]()
    _cache[kind] = g
    return g


def m_soil(seed, base, dk, lt, clods, pebbles, roots):
    rnd = random.Random(seed)
    out = [f'<rect x="-4" y="-4" width="32" height="32" fill="{base}"/>']
    items = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(1.6, 3.4), rnd.uniform(.9, 1.8), rnd.uniform(0, 3.14)) for _ in range(clods)]
    for x, y, rx, ry, rot in wrapped(items, 4):
        out.append(f'<path fill="{dk}" d="{blob(x, y, rx, ry, rot, random.Random(int(x * 97 + y * 13)))}"/>')
    hi = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(.9, 2.0), rnd.uniform(.5, 1.0), rnd.uniform(0, 3.14)) for _ in range(clods // 2)]
    for x, y, rx, ry, rot in wrapped(hi, 3):
        out.append(f'<path fill="{lt}" opacity=".55" d="{blob(x, y, rx, ry, rot, random.Random(int(x * 31 + y * 7)))}"/>')
    rr = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(0, 6.28), rnd.uniform(3, 6)) for _ in range(roots)]
    for x, y, a, L in wrapped(rr, 7):
        x2, y2 = x + math.cos(a) * L, y + math.sin(a) * L
        mx, my = (x + x2) / 2 + math.sin(a) * 1.4, (y + y2) / 2 - math.cos(a) * 1.4
        out.append(f'<path fill="none" stroke="{P["root"]}" stroke-width=".45" stroke-linecap="round" opacity=".7" '
                   f'd="M{f(x)} {f(y)}Q{f(mx)} {f(my)} {f(x2)} {f(y2)}"/>')
    pb = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(.6, 1.3)) for _ in range(pebbles)]
    for x, y, r in wrapped(pb, 2):
        out.append(f'<ellipse cx="{f(x)}" cy="{f(y + .25)}" rx="{f(r * 1.15)}" ry="{f(r * .8)}" fill="{P["pebble_dk"]}"/>'
                   f'<ellipse cx="{f(x)}" cy="{f(y)}" rx="{f(r)}" ry="{f(r * .7)}" fill="{P["pebble"]}"/>'
                   f'<ellipse cx="{f(x - r * .3)}" cy="{f(y - r * .25)}" rx="{f(r * .35)}" ry="{f(r * .2)}" fill="#c9bcae" opacity=".8"/>')
    sp = [(rnd.uniform(0, T), rnd.uniform(0, T)) for _ in range(26)]
    for x, y in wrapped(sp, 1):
        out.append(f'<circle cx="{f(x)}" cy="{f(y)}" r=".28" fill="{lt}"/>')
    return "".join(out)


def m_dirt():
    return m_soil(11, P["dirt"], P["dirt_dk"], P["dirt_lt"], 16, 1, 2)


def m_earth():
    return m_soil(23, P["earth"], P["earth_dk"], P["earth_lt"], 14, 1, 3)


def m_leaf():
    rnd = random.Random(5)
    out = [f'<rect x="-4" y="-4" width="32" height="32" fill="{P["leaf_bg"]}"/>']
    for color, n, L, W in ((P["leaf_dk"], 46, 4.2, 1.6), (P["leaf"], 40, 3.8, 1.45), (P["leaf_lt"], 26, 3.3, 1.25), (P["leaf_hi"], 10, 2.6, .9)):
        items = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(-2.6, -.5) if rnd.random() < .7 else rnd.uniform(0, 6.28)) for _ in range(n)]
        for x, y, rot in wrapped(items, 5):
            out.append(f'<path fill="{color}" d="{leaf_path(x, y, L, W, rot)}"/>')
    return "".join(out)


def m_turf():
    rnd = random.Random(9)
    out = [f'<rect x="-4" y="-4" width="32" height="32" fill="{P["turf"]}"/>']
    blades = [(rnd.uniform(0, T), rnd.uniform(0, T), rnd.uniform(-.5, .5), rnd.uniform(1.6, 3.2)) for _ in range(60)]
    for x, y, lean, h in wrapped(blades, 4):
        out.append(f'<path fill="{P["turf_lt"]}" d="M{f(x - .35)} {f(y)}Q{f(x + lean)} {f(y - h * .6)} {f(x + lean * 1.6)} {f(y - h)}'
                   f'Q{f(x + lean * .6 + .2)} {f(y - h * .5)} {f(x + .35)} {f(y)}Z" opacity=".9"/>')
    return "".join(out)


def bricks(seed, bw, bh, mortar, lt, base, hi, chips):
    rnd = random.Random(seed)
    out = [f'<rect x="-4" y="-4" width="32" height="32" fill="{mortar}"/>']
    for r in range(-1, T // bh + 1):
        off = (r % 2) * (bw / 2)
        for c in range(-1, T // bw + 2):
            x, y = c * bw + off, r * bh
            shade = rnd.uniform(-.08, .08)
            g = "url(#bk)" if seed == 1 else "url(#dbk)"
            out.append(f'<rect x="{f(x + .55)}" y="{f(y + .55)}" width="{f(bw - 1.1)}" height="{f(bh - 1.1)}" rx=".9" fill="{g}"/>')
            if shade > 0:
                out.append(f'<rect x="{f(x + .55)}" y="{f(y + .55)}" width="{f(bw - 1.1)}" height="{f(bh - 1.1)}" rx=".9" fill="#fff" opacity="{f(shade)}"/>')
            else:
                out.append(f'<rect x="{f(x + .55)}" y="{f(y + .55)}" width="{f(bw - 1.1)}" height="{f(bh - 1.1)}" rx=".9" fill="#000" opacity="{f(-shade * 1.5)}"/>')
            out.append(f'<rect x="{f(x + 1.2)}" y="{f(y + .75)}" width="{f(bw - 2.4)}" height=".45" rx=".2" fill="{hi}" opacity=".75"/>')
            if rnd.random() < chips:
                cx, cy = x + rnd.uniform(1.5, bw - 1.5), y + rnd.uniform(1.5, bh - 1.5)
                out.append(f'<path fill="none" stroke="{mortar}" stroke-width=".35" stroke-linecap="round" '
                           f'd="M{f(cx)} {f(cy)}l{f(rnd.uniform(-1, 1))} {f(rnd.uniform(.6, 1.4))}l{f(rnd.uniform(-.8, .8))} {f(rnd.uniform(.4, 1))}"/>')
    return "".join(out)


def m_stone():
    return bricks(1, 8, 6, P["mortar"], P["stone_lt"], P["stone"], P["stone_hi"], .35)


def m_dbrick():
    return bricks(2, 8, 6, P["dmortar"], P["dbrick_lt"], P["dbrick"], P["dbrick_hi"], .2)


def m_wood():
    rnd = random.Random(3)
    out = [f'<rect x="-4" y="-4" width="32" height="32" fill="{P["wood"]}"/>']
    for i in range(6):
        x = i * 4
        out.append(f'<rect x="{x}" y="-4" width="3.6" height="32" fill="{P["wood_lt"] if i % 2 else P["wood"]}" opacity=".6"/>'
                   f'<rect x="{x + 3.6}" y="-4" width=".4" height="32" fill="{P["wood_dk"]}"/>')
        for k in range(3):
            y = rnd.uniform(0, T)
            out.append(f'<path fill="none" stroke="{P["wood_dk"]}" stroke-width=".3" d="M{f(x + .8)} {f(y)}q{f(rnd.uniform(.5, 1.5))} 3 0 6"/>')
    return "".join(out)


RIM = {DIRT: P["dirt_rim"], EARTH: "#22110a", LEAF: "#0e2a10", TURF: "#2a6e22", STONE: None, DBRICK: None, WOOD: "#2a1408"}

DEFS = (f'<linearGradient id="bk" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="{P["stone_lt"]}"/>'
        f'<stop offset=".55" stop-color="{P["stone"]}"/><stop offset="1" stop-color="{P["stone_dk"]}"/></linearGradient>'
        f'<linearGradient id="dbk" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="{P["dbrick_lt"]}"/>'
        f'<stop offset="1" stop-color="{P["dbrick"]}"/></linearGradient>'
        f'<linearGradient id="gold" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="{P["gold_lt"]}"/>'
        f'<stop offset=".45" stop-color="{P["gold"]}"/><stop offset="1" stop-color="{P["gold_dk"]}"/></linearGradient>'
        f'<radialGradient id="flame" cx=".5" cy=".7" r=".6"><stop offset="0" stop-color="#fff6c0"/><stop offset=".4" stop-color="#ffb52e"/>'
        f'<stop offset="1" stop-color="#e2410f" stop-opacity="0"/></radialGradient>'
        f'<radialGradient id="dark" cx=".5" cy=".35" r=".8"><stop offset="0" stop-color="#3a3036"/><stop offset="1" stop-color="#07060a"/></radialGradient>')


# ---------------------------------------------------------------- classification
BROWN, GREEN, GRAY = 100, 101, 102


def classify(rgba):
    """Coarse colour family per pixel (-1 transparent), then one material per family for the whole tile."""
    rgb = vz.denoise(rgba) / 255.0
    r, g, b = rgb[..., 0], rgb[..., 1], rgb[..., 2]
    mx, mn = rgb.max(-1), rgb.min(-1)
    v, s = mx, np.where(mx > 0, (mx - mn) / np.maximum(mx, 1e-6), 0)
    op = rgba[..., 3] > 0
    fam = np.full(r.shape, BROWN, np.int32)
    green = (g > r * 1.15) & (g > b * 1.1) & (s > .25) & (v > .14)
    brownish = (r > g * 1.15) & (r > b * 1.2)
    gray = ((s < .22) | ((v < .16) & ~brownish)) & ~green
    fam[gray] = GRAY
    fam[green] = GREEN
    fam[~op] = -1
    fam = majority(fam, 2)
    cls = fam.copy()
    for k, lo, hi, thr in ((BROWN, EARTH, DIRT, .34), (GRAY, DBRICK, STONE, .16)):
        m = fam == k
        if m.any():
            level = v[m].mean() if k == BROWN else np.percentile(v[m], 75)  # bricks: ignore the dark mortar
            cls[m] = hi if level > thr else lo
    m = fam == GREEN
    if m.any():
        earthy = ((fam == BROWN) | (fam == GRAY)).sum()
        cls[m] = TURF if m.sum() < .3 * op.sum() and earthy > .4 * op.sum() else LEAF
    return cls


def majority(cls, it=1):
    """3x3 majority filter (keeps transparency exact): removes salt-and-pepper material noise."""
    for _ in range(it):
        p = np.pad(cls, 1, mode="edge")
        out = cls.copy()
        h, w = cls.shape
        for y in range(h):
            for x in range(w):
                if cls[y, x] < 0:
                    continue
                win = p[y:y + 3, x:x + 3].ravel()
                win = win[win >= 0]
                vals, cnt = np.unique(win, return_counts=True)
                if cnt.max() >= 5:
                    out[y, x] = vals[cnt.argmax()]
        cls = out
    return cls


def region_paths(cls, pad):
    big = cls
    for _ in range(3):
        big = vz.scale2x(big)
    off = np.array([pad, pad], float)
    res = {}
    for k in DRAW_ORDER:
        if not (cls == k).any():
            continue
        grow = k != DRAW_ORDER[0]
        d = vz.trace(big == k, off, .25, .2, grow=True)
        if d:
            res[k] = d
    return res


def tile_svg(rgba_padded, pad, force=None, overlay="", uid="t"):
    cls = classify(rgba_padded)
    if force is not None:
        cls[cls >= 0] = force
    body = []
    defs = [DEFS]
    for n, (k, d) in enumerate(region_paths(cls, pad).items()):
        cid = f"{uid}r{n}"
        defs.append(f'<clipPath id="{cid}"><path fill-rule="evenodd" d="{d}"/></clipPath>')
        body.append(f'<g clip-path="url(#{cid})">{material(k)}')
        if RIM[k]:
            body.append(f'<path fill="none" stroke="{RIM[k]}" stroke-width="1.5" stroke-linejoin="round" d="{d}" opacity=".85"/>')
        body.append("</g>")
    return wrap_svg("".join(defs), "".join(body) + overlay)


def wrap_svg(defs, body):
    return (f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 {T} {T}" width="{T * 4}" height="{T * 4}">'
            f'<defs>{defs}<clipPath id="tile"><rect width="{T}" height="{T}"/></clipPath></defs>'
            f'<g clip-path="url(#tile)">{body}</g></svg>')


# ---------------------------------------------------------------- hand-drawn overlays
def torch(lit):
    s = (f'<path d="M10.6 13.5l1.4 9.5h1.2l1.4-9.5z" fill="{P["wood_lt"]}"/><path d="M10.6 13.5l1.4 9.5h.6l-.4-9.5z" fill="{P["wood_dk"]}" opacity=".6"/>'
         f'<rect x="9.8" y="12" width="5.4" height="2.2" rx=".6" fill="{P["iron"]}"/><rect x="9.8" y="12" width="5.4" height=".6" rx=".3" fill="{P["iron_lt"]}"/>')
    if lit:
        s = (f'<circle cx="12.5" cy="8" r="8" fill="url(#flame)" opacity=".55"/>' + s +
             f'<path d="M12.5 1.5C14.8 5 16 7.5 15 10.5c-.6 1.6-1.6 2-2.5 2s-2.3-.6-2.7-2.2C9.3 8 11 6.5 11.2 4.6c.6 1.4 1.2 1.8 1.6 1.6.4-1.4-.3-3 .2-4.7z" fill="#ff8a1c"/>'
             f'<path d="M12.6 5.5c1 1.6 1.4 3 1 4.4-.3.9-.8 1.3-1.2 1.3s-1-.4-1.2-1.2c-.2-1.3.7-2.2 1.4-4.5z" fill="#ffe37a"/>')
    else:
        s += f'<path d="M11 12c.4-1.6 2.6-1.6 3 0z" fill="#1a0f0a"/>'
    return s


def boulder(cx, cy, rx, ry, rot):
    rnd = random.Random(7)
    return (f'<path fill="#00000055" d="{blob(cx + .6, cy + 1, rx, ry * .9, rot, rnd)}"/>'
            f'<path fill="#6f6a72" d="{blob(cx, cy, rx, ry, rot, random.Random(2))}"/>'
            f'<path fill="#8c8790" d="{blob(cx - rx * .15, cy - ry * .2, rx * .75, ry * .65, rot, random.Random(3))}"/>'
            f'<path fill="#b7b2bb" opacity=".8" d="{blob(cx - rx * .35, cy - ry * .45, rx * .3, ry * .22, rot, random.Random(4))}"/>')


def crate(variant):
    s = (f'<rect x="0" y="0" width="24" height="24" fill="{P["plank_dk"]}"/>'
         f'<rect x=".6" y=".6" width="22.8" height="22.8" rx=".6" fill="{P["plank"]}"/>')
    for y in (6.6, 12.6, 18.6):
        s += f'<rect x="3.2" y="{y - .25}" width="17.6" height=".5" fill="{P["plank_dk"]}" opacity=".55"/>'
    s += (f'<rect x=".6" y=".6" width="22.8" height="2.6" fill="{P["plank_lt"]}"/><rect x=".6" y="20.8" width="22.8" height="2.6" fill="{P["plank_lt"]}"/>'
          f'<rect x=".6" y=".6" width="2.6" height="22.8" fill="{P["plank_lt"]}"/><rect x="20.8" y=".6" width="2.6" height="22.8" fill="{P["plank_lt"]}"/>')
    if variant in (0, 1):
        s += f'<path d="M3.2 18.8L18.8 3.2 20.8 5.2 5.2 20.8z" fill="{P["plank_lt"]}"/><path d="M5.2 20.8L20.8 5.2V6.4L6.4 20.8z" fill="{P["plank_dk"]}" opacity=".6"/>'
    if variant in (1, 2):
        s += f'<path d="M3.2 5.2L5.2 3.2 20.8 18.8 18.8 20.8z" fill="{P["plank_lt"]}"/><path d="M3.2 5.2V6.4L17.6 20.8H18.8z" fill="{P["plank_dk"]}" opacity=".6"/>'
    for x, y in ((1.9, 1.9), (22.1, 1.9), (1.9, 22.1), (22.1, 22.1)):
        s += f'<circle cx="{x}" cy="{y}" r=".55" fill="{P["iron"]}"/><circle cx="{x - .15}" cy="{y - .15}" r=".2" fill="{P["iron_lt"]}"/>'
    s += f'<rect x=".3" y=".3" width="23.4" height="23.4" fill="none" stroke="#3b1d0a" stroke-width=".6"/>'
    return s


def fence():
    s = ""
    for y in (13.5, 19):
        s += (f'<rect x="-1" y="{y}" width="26" height="2.6" rx=".6" fill="{P["plank_dk"]}"/>'
              f'<rect x="-1" y="{y}" width="26" height="1" rx=".5" fill="{P["plank_lt"]}" opacity=".7"/>')
    for x in (2, 9.5, 17):
        s += (f'<path d="M{x} 24V11.5l2.5-1.8 2.5 1.8V24z" fill="{P["wood_lt"]}"/>'
              f'<path d="M{x} 24V11.5l2.5-1.8V24z" fill="{P["plank"]}" opacity=".45"/>'
              f'<path d="M{x} 24V11.5l2.5-1.8 2.5 1.8V24" fill="none" stroke="#2e1606" stroke-width=".5"/>'
              f'<circle cx="{x + 2.5}" cy="14.8" r=".45" fill="{P["iron"]}"/><circle cx="{x + 2.5}" cy="20.3" r=".45" fill="{P["iron"]}"/>')
    return s


def arrow(dir_):
    shape = "M12 2.5L21 12h-5v9.5H8V12H3z"
    rot = {"up": 0, "upleft": -45}[dir_]
    g = f'<g transform="rotate({rot} 12 12.5)">'
    return (f'{g}<path d="{shape}" transform="translate(.7 1)" fill="#00000066"/>'
            f'<path d="{shape}" fill="url(#gold)" stroke="#7a4a05" stroke-width=".7" stroke-linejoin="round"/>'
            f'<path d="M12 4.3L18.2 11h-3.6v8.6" fill="none" stroke="{P["gold_lt"]}" stroke-width=".8" stroke-linecap="round" opacity=".9"/></g>')


def window():
    s = (f'<rect x="5" y="7" width="14" height="11" rx="1" fill="{P["mortar"]}"/>'
         f'<rect x="6" y="8" width="12" height="9" rx=".6" fill="url(#dark)"/>')
    for x in (7.6, 10.4, 13.2, 16):
        s += f'<rect x="{x - .45}" y="8" width=".9" height="9" fill="{P["iron"]}"/><rect x="{x - .45}" y="8" width=".3" height="9" fill="{P["iron_lt"]}"/>'
    s += f'<rect x="6" y="12" width="12" height=".8" fill="{P["iron"]}"/><rect x="5" y="17.4" width="14" height="1.3" rx=".4" fill="{P["stone_lt"]}"/>'
    return s


def bars():
    s = f'<rect x="0" y="0" width="24" height="24" fill="url(#dark)" opacity=".85"/>'
    for x in (3, 9, 15, 21):
        s += (f'<rect x="{x - 1}" y="-1" width="2" height="26" fill="{P["iron"]}"/>'
              f'<rect x="{x - .7}" y="-1" width=".6" height="26" fill="{P["iron_lt"]}"/>')
    return s


def door(kind):
    """kind: 'gate' (portcullis + keyhole), 'open', 'arch' (wooden arch)."""
    s = ""
    sign = (f'<path d="M12 .8l2 2.2h-1.2v2h-1.6V3H10z" fill="url(#gold)" stroke="#7a4a05" stroke-width=".3"/>')
    if kind == "arch":
        s += (f'<path d="M3 24V11a9 9 0 0 1 18 0v13z" fill="{P["plank_dk"]}"/>'
              f'<path d="M4.6 24V11.2a7.4 7.4 0 0 1 14.8 0V24z" fill="{P["plank"]}"/>'
              f'<path d="M6.4 24V11.5a5.6 5.6 0 0 1 11.2 0V24z" fill="url(#dark)"/>'
              f'<path d="M4.6 11.2a7.4 7.4 0 0 1 14.8 0" fill="none" stroke="{P["plank_lt"]}" stroke-width=".7"/>')
        return s + sign
    s += (f'<path d="M5 24V10.5a7 7 0 0 1 14 0V24z" fill="{P["stone_dk"]}"/>'
          f'<path d="M6.2 24V10.8a5.8 5.8 0 0 1 11.6 0V24z" fill="url(#dark)"/>')
    if kind == "gate":
        for x in (8.2, 10.8, 13.4, 16):
            s += f'<rect x="{x - .4}" y="5.5" width=".8" height="18.5" fill="{P["iron"]}"/><rect x="{x - .4}" y="5.5" width=".3" height="18.5" fill="{P["iron_lt"]}"/>'
        for y in (11, 16, 21):
            s += f'<rect x="6.2" y="{y}" width="11.6" height=".7" fill="{P["iron"]}"/>'
        s += f'<circle cx="12" cy="17.6" r="1.1" fill="#050406"/><path d="M11.4 18h1.2l.4 2.4h-2z" fill="#050406"/>'
    return s + sign


def shield():
    return (f'<path d="M7 5h10v7c0 5-5 8-5 8s-5-3-5-8z" fill="#c8c6cf" stroke="#4a4852" stroke-width=".6"/>'
            f'<path d="M8.4 6.4h7.2v5.4c0 3.6-3.6 6-3.6 6s-3.6-2.4-3.6-6z" fill="#8a1d1d"/>'
            f'<path d="M12 6.4v11.4M8.4 10.5h7.2" stroke="#e6c25a" stroke-width="1.1"/>')


def sword():
    return (f'<path d="M11.2 3h1.6v13h-1.6z" fill="#d5d4dc"/><path d="M12 3v13" stroke="#fff" stroke-width=".3"/>'
            f'<rect x="8.5" y="15.5" width="7" height="1.4" rx=".5" fill="{P["gold_dk"]}"/>'
            f'<rect x="11.3" y="16.9" width="1.4" height="3.6" fill="{P["wood_lt"]}"/><circle cx="12" cy="21.2" r="1" fill="{P["gold"]}"/>')


def holes():
    s = ""
    for cx, cy, r in ((8, 10, 2.3), (16, 15, 2.8)):
        s += (f'<ellipse cx="{cx}" cy="{cy}" rx="{r}" ry="{r * .8}" fill="#1b0d06"/>'
              f'<ellipse cx="{cx}" cy="{cy + .5}" rx="{r * .75}" ry="{r * .5}" fill="#050302"/>'
              f'<path d="M{cx - r} {cy}a{r} {r * .8} 0 0 1 {2 * r} 0" fill="none" stroke="{P["dirt_lt"]}" stroke-width=".5" opacity=".8"/>')
    return s


# special tiles: id -> (background material or None, overlay)
SPECIAL = {
    0x08: (DBRICK, torch(True)), 0x09: (DBRICK, torch(False)),
    0x0B: (DBRICK, shield()), 0x0C: (DBRICK, sword()),
    0x32: (DIRT, boulder(11, 13, 5.5, 3.6, -.3)), 0x33: (DIRT, boulder(12, 11, 5, 3.4, .35)),
    0x9B: (DIRT, boulder(13, 12, 5.8, 3.8, -.5)), 0x9C: (DIRT, holes()),
    0x9D: (None, crate(0)), 0x9E: (None, crate(1)), 0x9F: (None, crate(2)),
    0x5D: (None, fence()),
    0x8D: (STONE, window()), 0x8E: (None, bars()),
    0xC0: (DIRT, arrow("up")), 0xC3: (DIRT, arrow("up")), 0xC4: (DIRT, arrow("upleft")),
    0xF8: (STONE, door("gate")), 0xF9: (STONE, door("open")), 0xFC: (STONE, door("open")),
    0xFA: (DBRICK, door("arch")), 0xFD: (DBRICK, door("arch")),
    0x48: (WOOD, ""), 0x49: (WOOD, ""), 0x4A: (WOOD, ""), 0x4D: (WOOD, ""), 0x4E: (WOOD, ""),
}
TRACED = {0x3C, 0x3D}  # gargoyle statues: keep the plain vector trace for now


# ---------------------------------------------------------------- objects
def star(c1, c2, c3):
    pts = []
    for i in range(10):
        a = -math.pi / 2 + i * math.pi / 5
        r = 6.2 if i % 2 == 0 else 2.8
        pts.append((12 + math.cos(a) * r, 12.5 + math.sin(a) * r))
    d = "M" + "L".join(f"{f(x)} {f(y)}" for x, y in pts) + "Z"
    return wrap_svg(
        f'<linearGradient id="st" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="{c1}"/><stop offset=".5" stop-color="{c2}"/>'
        f'<stop offset="1" stop-color="{c3}"/></linearGradient><radialGradient id="glow"><stop offset="0" stop-color="{c2}" stop-opacity=".55"/>'
        f'<stop offset="1" stop-color="{c2}" stop-opacity="0"/></radialGradient>',
        f'<circle cx="12" cy="12.5" r="9.5" fill="url(#glow)"/><path d="{d}" fill="url(#st)" stroke="{c3}" stroke-width=".6" stroke-linejoin="round"/>'
        f'<path d="M12 7.6l1 3.2" stroke="#fff" stroke-width=".8" stroke-linecap="round" opacity=".85"/>'
        f'<circle cx="10.6" cy="11.2" r=".7" fill="#fff" opacity=".7"/>')


def berry(big):
    s = 1.6 if big else 1
    r = 3 * s
    return wrap_svg(
        '<radialGradient id="br" cx=".35" cy=".3" r=".8"><stop offset="0" stop-color="#ff8a8a"/><stop offset=".45" stop-color="#e01b2a"/>'
        '<stop offset="1" stop-color="#6d0610"/></radialGradient>',
        f'<path d="M12 {f(13 - r)}q1.5-{f(2.5 * s)} {f(3.5 * s)}-{f(2.6 * s)}" fill="none" stroke="#3d6b22" stroke-width="{f(.7 * s)}" stroke-linecap="round"/>'
        f'<path d="{leaf_path(12, 13 - r, 3.2 * s, 1.2 * s, -0.6)}" fill="#4f9a2e"/>'
        f'<circle cx="12" cy="14" r="{f(r)}" fill="url(#br)"/>'
        f'<ellipse cx="{f(12 - r * .35)}" cy="{f(14 - r * .4)}" rx="{f(r * .28)}" ry="{f(r * .18)}" fill="#fff" opacity=".85"/>')


def herb_bag():
    return wrap_svg(
        '<linearGradient id="bag" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#b07a43"/><stop offset="1" stop-color="#5a3315"/></linearGradient>',
        '<path d="M8 9.5c-3 3-4 6-3 9 1 3 4 4 7 4s6-1 7-4c1-3 0-6-3-9z" fill="url(#bag)" stroke="#3b1f0a" stroke-width=".6"/>'
        '<path d="M8.5 9.5h7l-1-2.2h-5z" fill="#7a4a22" stroke="#3b1f0a" stroke-width=".5"/>'
        '<path d="M8 9.8c2 .9 6 .9 8 0" fill="none" stroke="#d9b26a" stroke-width=".9"/>'
        f'<path d="{leaf_path(12, 7.4, 4, 1.3, -2.2)}" fill="#4caf50"/><path d="{leaf_path(12, 7.4, 3.6, 1.2, -1.0)}" fill="#7bd35a"/>'
        '<path d="M9.5 14c.5 2.5 2 3.5 4.5 3.5" fill="none" stroke="#e8c88c" stroke-width=".6" opacity=".7"/>')


def guide_arrow():
    return wrap_svg(
        '<linearGradient id="ra" x1="0" y1="0" x2="0" y2="1"><stop offset="0" stop-color="#ff8a7a"/><stop offset=".5" stop-color="#e0242b"/>'
        '<stop offset="1" stop-color="#8a0d12"/></linearGradient>',
        '<path d="M9 3h6v9h4.5L12 21.5 4.5 12H9z" fill="url(#ra)" stroke="#5a0509" stroke-width=".7" stroke-linejoin="round"/>'
        '<path d="M10.4 4.4v8.4" stroke="#ffd0c8" stroke-width=".8" stroke-linecap="round" opacity=".8"/>')


def key():
    return wrap_svg("",
        f'<circle cx="7.5" cy="12" r="3.6" fill="none" stroke="url(#gold)" stroke-width="1.8"/>'
        f'<path d="M11 11h10v2h-1.8v2.6h-1.8V13h-1.6v2h-1.8v-2H11z" fill="url(#gold)" stroke="#7a4a05" stroke-width=".4"/>'
        f'<circle cx="6.6" cy="11" r=".7" fill="#fff" opacity=".7"/>')


def diamond():
    return wrap_svg("",
        '<path d="M7 9l2.5-3.5h5L17 9l-5 9z" fill="#5fd3ff" stroke="#155a8a" stroke-width=".5" stroke-linejoin="round"/>'
        '<path d="M7 9h10M9.5 5.5L12 9l2.5-3.5M12 9v9" fill="none" stroke="#c9f3ff" stroke-width=".4"/>'
        '<path d="M9.5 5.5L12 9H7z" fill="#bff0ff" opacity=".8"/>')


def peter(facing):
    """Peter standing, drawn new in HD (frame 0 = facing left, 20 = facing right)."""
    g = (f'<g transform="translate(24 0) scale(-1 1)">' if facing == "left" else "<g>")
    s = (g +
         # legs + shoes
         '<path d="M10 17h2.2v4.6H10zM12.8 17H15v4.6h-2.2z" fill="#1c2a6b"/>'
         '<path d="M9.3 21.2h3.6v1.6H8.6c0-1 .2-1.6.7-1.6zM12.6 21.2h3.6c.5 0 1.2.6 1.2 1.6h-4.8z" fill="#5a2c12"/>'
         # body
         '<path d="M9.2 10.6c0-1.1.9-1.8 2-1.8h2.4c1.1 0 2 .7 2 1.8l.3 6.9H8.9z" fill="#5a67d8"/>'
         '<path d="M9.2 10.6c0-1.1.9-1.8 2-1.8h.9l-.4 8.7H8.9z" fill="#7d89f0"/>'
         '<rect x="8.9" y="16.4" width="7" height="1.2" fill="#2e3a8f"/>'
         # arm
         '<path d="M13.6 10.2c1.2.2 2 1 2.1 2.2l.3 3.4h-1.6l-.5-3z" fill="#4653c2"/>'
         '<circle cx="15.3" cy="16.2" r="1" fill="#f2b48c"/>'
         # head
         '<path d="M9.6 5.4c0-2.3 1.4-3.6 3.2-3.6 2 0 3.3 1.4 3.3 3.5 0 2.4-1.5 3.9-3.3 3.9-1.9 0-3.2-1.4-3.2-3.8z" fill="#f2b48c"/>'
         '<path d="M9.4 5.6C9 2.6 10.8 1 12.9 1c1.9 0 3.6 1.2 3.4 3.2-1.2-.9-2.6-1.2-4-.9-.4 1.1-1.2 1.8-2.2 2.3z" fill="#b5321e"/>'
         '<path d="M9.8 4.4c.4-1.8 1.7-2.9 3.3-2.9" fill="none" stroke="#e0603a" stroke-width=".5"/>'
         '<ellipse cx="14.6" cy="5.4" rx=".65" ry=".8" fill="#fff"/><circle cx="14.85" cy="5.5" r=".42" fill="#1a1a2e"/>'
         '<path d="M15.8 6.6l.9.5-.9.3" fill="#e39a73"/>'
         '<path d="M13.6 7.7c.6.3 1.3.3 1.8-.1" fill="none" stroke="#a5553a" stroke-width=".35" stroke-linecap="round"/>'
         '</g>')
    return wrap_svg("", s)


OBJECTS = {
    0x13: lambda: star("#fff6b0", "#ffd23a", "#b37a0a"),
    0x14: lambda: star("#ffe0a8", "#ff9a2a", "#a3480a"),
    0x15: lambda: star("#f2ffd8", "#b9f27a", "#4f8a2a"),
    0x11: lambda: berry(False), 0x12: lambda: berry(True), 0x16: herb_bag,
    0x03: guide_arrow, 0x10: key, 0x18: diamond,
}


# ---------------------------------------------------------------- build
def main():
    jobs = json.load(open(HD / "level1_jobs.json"))
    tiles_sheet = vz.load_sheet(ORIG / "Tiles.png")
    (OUT / "tiles").mkdir(parents=True, exist_ok=True)
    pad = 3
    for i in jobs[0]["ids"]:
        cellp = vz.padded(tiles_sheet, i, T, T, 0, pad)
        uid = f"t{i:02X}"
        if i in TRACED:
            continue  # not redrawn yet: the preview shows the original
        elif i in SPECIAL:
            bg, ov = SPECIAL[i]
            if bg is None:
                svg = wrap_svg(DEFS, ov)
            else:
                svg = tile_svg(cellp, pad, force=bg, overlay=ov, uid=uid)
        else:
            svg = tile_svg(cellp, pad, uid=uid)
        (OUT / "tiles" / f"{i:02X}.svg").write_text(svg, encoding="utf-8")

    # objects: hand-drawn where available, plain trace otherwise
    stuff = vz.load_sheet(ORIG / "Stuff.png")
    (OUT / "stuff").mkdir(parents=True, exist_ok=True)
    for i in jobs[1]["ids"]:
        if i not in OBJECTS:
            continue
        svg = OBJECTS[i]()
        (OUT / "stuff" / f"{i:02X}.svg").write_text(svg, encoding="utf-8")

    for g, sheet in (("player", "Player"), ("enemies", "Enemies")):
        (OUT / g).mkdir(parents=True, exist_ok=True)
        a = vz.load_sheet(ORIG / f"{sheet}.png")
        for i in (jobs[2] if g == "player" else jobs[3])["ids"]:
            if not (g == "player" and i in (0, 20)):
                continue  # only hand-drawn frames; the rest stays original for now
            svg = peter("left" if i == 0 else "right")
            if svg:
                (OUT / g / f"{i:03d}.svg").write_text(svg, encoding="utf-8")
    # forest backdrop (level sky 3), 48x48 seamless, behind the tiles
    rnd = random.Random(77)
    leaves = []
    for color, n, L, W in (("#0d2410", 70, 6, 2.4), ("#12301a", 60, 5.4, 2.1), ("#183d1c", 40, 4.8, 1.9), ("#1f4a22", 16, 4, 1.5)):
        items = [(rnd.uniform(0, 48), rnd.uniform(0, 48), rnd.uniform(0, 6.28)) for _ in range(n)]
        for x, y, rot in items:
            for dx in (-48, 0, 48):
                for dy in (-48, 0, 48):
                    if -7 <= x + dx <= 55 and -7 <= y + dy <= 55:
                        leaves.append(f'<path fill="{color}" d="{leaf_path(x + dx, y + dy, L, W, rot)}"/>')
    (OUT / "sky3.svg").write_text('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 48 48" width="192" height="192">'
        '<defs><clipPath id="c"><rect width="48" height="48"/></clipPath></defs><g clip-path="url(#c)">'
        '<rect width="48" height="48" fill="#0a1d0d"/>' + "".join(leaves) + '</g></svg>', encoding="utf-8")
    print("done")


if __name__ == "__main__":
    main()
