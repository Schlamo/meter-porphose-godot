"""Extract DXImageList/DXWaveList items embedded in PeterM.exe's main form (TFormPeterM DFM).
Usage: python extract_form.py <unpacked PeterM.exe> <outdir>"""
import json, os, re, sys
sys.path.insert(0, os.path.dirname(__file__))
from extract_pmt import R, value, dib_to_image, NAMED

def comp(r, out):
    if r.b[r.p] & 0xF0 == 0xF0:
        f = r.u8()
        if f & 2: value(r)
    cls = r.ss(); name = r.ss(); props = {}
    while r.b[r.p] != 0:
        k = r.ss(); props[k] = value(r)
    r.p += 1
    out.append((cls, name, props))
    while r.b[r.p] != 0: comp(r, out)
    r.p += 1

def main(exe, outdir):
    b = open(exe, 'rb').read()
    out = []; comp(R(b, b.index(b'TPF0TFormPeterM') + 4), out)
    os.makedirs(outdir, exist_ok=True); index = []
    for cls, name, props in out:
        for n, item in enumerate(props.get('Items') or []):
            nm = re.sub(r'[^\w\-]+', '_', item.get('Name') or f'{n:03d}')
            meta = {k: v for k, v in item.items() if not isinstance(v, bytes)}
            meta['list'] = name
            if 'Picture.Data' in item:
                _, img = dib_to_image(item['Picture.Data'])
                img = img.convert('RGB')
                tc = NAMED.get(item.get('TransparentColor'), item.get('TransparentColor'))
                if item.get('Transparent', True) and isinstance(tc, int):
                    key = (tc & 255, (tc >> 8) & 255, (tc >> 16) & 255)
                    img = img.convert('RGBA')
                    img.putdata([(0, 0, 0, 0) if px[:3] == key else px for px in img.getdata()])
                meta['file'] = f'{name}_{n}_{nm}.png'; meta['size'] = img.size
                img.save(os.path.join(outdir, meta['file']))
            for k, v in item.items():
                if k.startswith('Wave') and isinstance(v, bytes):
                    meta['file'] = f'{name}_{n}_{nm}.wav'
                    open(os.path.join(outdir, meta['file']), 'wb').write(v[v.find(b'RIFF'):])
            index.append(meta); print(meta)
    json.dump(index, open(os.path.join(outdir, 'index.json'), 'w'), indent=1, default=str)

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
