"""Extract WAVs from a DelphiX wave collection (.pms). Usage: python extract_pms.py <in.pms> <outdir>"""
import json, os, re, sys
sys.path.insert(0, os.path.dirname(__file__))
from extract_pmt import R, parse_component

def main(src, outdir):
    b = open(src, 'rb').read()
    cls, name, props = parse_component(R(b, b.index(b'TPF0')))
    os.makedirs(outdir, exist_ok=True)
    index = []
    for n, item in enumerate(props['List']):
        data = item['Wave.WAVE']
        i = data.find(b'RIFF')
        wav = data[i:]
        nm = item.get('Name') or f'wave{n:03d}'
        f = f"{n:03d}_{re.sub(r'[^\w\-]+', '_', nm)}.wav"
        open(os.path.join(outdir, f), 'wb').write(wav)
        meta = {k: v for k, v in item.items() if not isinstance(v, bytes)}
        meta.update(index=n, file=f)
        index.append(meta)
        print(n, nm, len(wav), {k: v for k, v in meta.items() if k not in ('Name', 'file', 'index')})
    json.dump(index, open(os.path.join(outdir, 'index.json'), 'w', encoding='utf-8'), indent=1, ensure_ascii=False)

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
