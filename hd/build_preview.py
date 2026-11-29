"""Collects the SVG ports and level 1 into preview/data.json (+ the original sheets) for the comparison page."""
import json
import re
import shutil
from pathlib import Path

HD = Path(__file__).parent
ROOT = HD.parent
OUT = HD / "preview"
OUT.mkdir(exist_ok=True)

level = (ROOT / "Peter Morphose" / "jr_Gemuetlicher_Aufstieg.pml").read_text(encoding="latin1")
sec = lambda n: re.search(r"\[" + n + r"\]\n(.*?)(?=\n\[|\Z)", level, re.S).group(1)

rows = {}
for line in sec("Map").splitlines():
    k, _, v = line.partition("=")
    if k.isdigit() and len(v) == 48:
        rows[int(k)] = v
top, bottom = min(rows), max(rows)

objects, player = [], {}
for line in sec("Objects").splitlines():
    k, _, v = line.partition("=")
    if k in ("PlayerX", "PlayerY", "PlayerDirection"):
        player[k] = int(v)
    elif k.isdigit():
        p = v.split("|")
        objects.append({"id": int(p[0], 16), "x": int(p[1], 16), "y": int(p[2], 16)})

svgs = {}
for group in ("tiles", "stuff", "player", "enemies"):
    svgs[group] = {f.stem: f.read_text(encoding="utf-8") for f in sorted((HD / "hd_svg" / group).glob("*.svg"))}

data = {
    "level": {"title": "Gemütlicher Aufstieg", "top": top, "bottom": bottom,
              "rows": {str(r): rows[r] for r in rows}, "objects": objects, "player": player},
    "svg": svgs,
    "sky": (HD / "hd_svg" / "sky3.svg").read_text(encoding="utf-8"),
}
(OUT / "data.json").write_text(json.dumps(data, ensure_ascii=False, separators=(",", ":")), encoding="utf-8")
for sheet in ("Tiles", "Stuff", "Player", "Enemies"):
    shutil.copy(ROOT / "godot" / "assets" / "orig" / f"{sheet}.png", OUT / f"{sheet}.png")
print("rows", top, bottom, "objects", len(objects), {k: len(v) for k, v in svgs.items()},
      round((OUT / "data.json").stat().st_size / 1e6, 2), "MB")
