"""Extract images from a DelphiX picture collection (.pmt / .dxg).

Usage: python extract_pmt.py <in.pmt> <outdir>
Writes per item: <name>.png (full sheet), <name>/NNN.png (patterns), index.json.
"""
import io, json, os, re, struct, sys
from PIL import Image

class R:
    def __init__(s, b, p=0): s.b, s.p = b, p
    def u8(s): v = s.b[s.p]; s.p += 1; return v
    def i(s, fmt):
        v = struct.unpack_from('<' + fmt, s.b, s.p)[0]; s.p += struct.calcsize(fmt); return v
    def ss(s):
        n = s.u8(); v = s.b[s.p:s.p + n].decode('latin-1'); s.p += n; return v
    def raw(s, n): v = s.b[s.p:s.p + n]; s.p += n; return v

def value(r):
    t = r.u8()
    if t == 0: return None                      # vaNull
    if t == 1:                                  # vaList
        out = []
        while r.b[r.p] != 0: out.append(value(r))
        r.p += 1; return out
    if t == 2: return r.i('b')
    if t == 3: return r.i('h')
    if t == 4: return r.i('i')
    if t == 5: return r.raw(10)                 # extended
    if t in (6, 7): return r.ss()               # string / ident
    if t == 8: return False
    if t == 9: return True
    if t == 10: return r.raw(r.i('I'))          # binary
    if t == 11:                                 # set
        out = []
        while True:
            s = r.ss()
            if not s: return out
            out.append(s)
    if t == 12: return r.raw(r.i('I')).decode('latin-1')   # lstring
    if t == 13: return None                     # nil
    if t == 14:                                 # collection
        items = []
        while r.b[r.p] != 0:
            if r.b[r.p] in (2, 3, 4): value(r)  # order index
            assert r.u8() == 1                  # vaList marker of item
            props = {}
            while r.b[r.p] != 0:
                k = r.ss(); props[k] = value(r)
            r.p += 1
            items.append(props)
        r.p += 1; return items
    if t == 18:                                 # widestring
        n = r.i('I'); return r.raw(n * 2).decode('utf-16le')
    if t == 16: return r.i('q')
    raise ValueError(f'unknown value type {t} at {r.p - 1:#x}')

def parse_component(r):
    assert r.raw(4) == b'TPF0', 'no TPF0'
    cls = r.ss(); name = r.ss(); props = {}
    while r.b[r.p] != 0:
        k = r.ss(); props[k] = value(r)
    return cls, name, props

def dib_to_image(data):
    """Picture.Data = shortstring class name + graphic stream."""
    r = R(data); cls = r.ss(); rest = data[r.p:]
    if cls == 'TDIB' or cls == 'TBitmap':
        if rest[:2] != b'BM':
            if cls == 'TBitmap':  # TBitmap stream: 4-byte size then BMP file
                rest = rest[4:]
            if rest[:2] != b'BM':
                hdr = struct.unpack_from('<IiiHHIIiiII', rest, 0)
                bisize, w, h, planes, bpp, comp, simg, _, _, clrused, _ = hdr
                ncol = clrused or (1 << bpp if bpp <= 8 else 0)
                pal = ncol * 4 + (12 if comp == 3 else 0)
                off = 14 + bisize + pal
                rest = b'BM' + struct.pack('<IHHI', 14 + len(rest), 0, 0, off) + rest
        return cls, Image.open(io.BytesIO(rest))
    raise ValueError('unsupported graphic class ' + cls)

NAMED = {'clFuchsia': 0xFF00FF, 'clBlack': 0, 'clWhite': 0xFFFFFF, 'clLime': 0x00FF00}

def main(src, outdir):
    b = open(src, 'rb').read()
    i = b.index(b'TPF0')
    cls, name, props = parse_component(R(b, i))
    os.makedirs(outdir, exist_ok=True)
    index = []
    for n, item in enumerate(props['List']):
        iname = item.get('Name') or f'item{n:03d}'
        safe = re.sub(r'[^\w\-]+', '_', iname)
        gcls, img = dib_to_image(item['Picture.Data'])
        img = img.convert('RGB')
        meta = {k: v for k, v in item.items() if k != 'Picture.Data' and not isinstance(v, bytes)}
        meta.update(index=n, file=f'{n:03d}_{safe}.png', size=img.size, graphic=gcls)
        tc = item.get('TransparentColor')
        tc = NAMED.get(tc, tc)
        if item.get('Transparent', True) and isinstance(tc, int):
            # Delphi TColor: 0x00BBGGRR -> key colour becomes alpha 0
            key = (tc & 255, (tc >> 8) & 255, (tc >> 16) & 255)
            meta['transparent_rgb'] = list(key)
            img = img.convert('RGBA')
            img.putdata([(0, 0, 0, 0) if px[:3] == key else px for px in img.getdata()])
        img.save(os.path.join(outdir, meta['file']))
        pw = item.get('PatternWidth') or img.width
        ph = item.get('PatternHeight') or img.height
        sw, sh = item.get('SkipWidth', 0) or 0, item.get('SkipHeight', 0) or 0
        if (pw, ph) != img.size:
            d = os.path.join(outdir, f'{n:03d}_{safe}'); os.makedirs(d, exist_ok=True)
            k = 0
            for y in range(0, img.height - ph + 1, ph + sh):
                for x in range(0, img.width - pw + 1, pw + sw):
                    img.crop((x, y, x + pw, y + ph)).save(os.path.join(d, f'{k:03d}.png')); k += 1
            meta['patterns'] = k
        index.append(meta)
        print(n, iname, img.size, (pw, ph), meta.get('patterns', 1))
    json.dump(index, open(os.path.join(outdir, 'index.json'), 'w', encoding='utf-8'), indent=1, ensure_ascii=False)

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
