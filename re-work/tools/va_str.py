"""Print Delphi strings at virtual addresses of the unpacked PeterM.exe. Usage: va_str.py exe addr..."""
import struct, sys
def sections(b):
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    n = struct.unpack_from('<H', b, pe + 6)[0]; opt = struct.unpack_from('<H', b, pe + 20)[0]
    base = struct.unpack_from('<I', b, pe + 52)[0]
    s = pe + 24 + opt; out = []
    for i in range(n):
        vsz, va, rsz, raw = struct.unpack_from('<IIII', b, s + i * 40 + 8)
        out.append((base + va, max(vsz, rsz), raw))
    return out
def read(b, secs, va):
    for v, sz, raw in secs:
        if v <= va < v + sz:
            o = va - v + raw; e = b.index(b'\0', o)
            return b[o:e].decode('latin-1')
if __name__ == '__main__':
    b = open(sys.argv[1], 'rb').read(); secs = sections(b)
    for a in sys.argv[2:]:
        print(a, repr(read(b, secs, int(a, 16))))
