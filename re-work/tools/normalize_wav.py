"""Rewrite WAVs with a plain 16-byte fmt chunk and a padded data chunk (Godot rejects odd unpadded data)."""
import struct, sys, glob, os
for f in glob.glob(os.path.join(sys.argv[1], '*.wav')):
    b = open(f, 'rb').read(); p = 12; fmt = data = None
    while p + 8 <= len(b):
        cid = b[p:p + 4]; sz = struct.unpack_from('<I', b, p + 4)[0]
        if cid == b'fmt ': fmt = b[p + 8:p + 24]
        if cid == b'data': data = b[p + 8:p + 8 + sz]
        p += 8 + sz + (sz & 1)
    pad = b'\x80' if len(data) & 1 else b''   # 8-bit unsigned silence
    body = b'WAVE' + b'fmt ' + struct.pack('<I', 16) + fmt + b'data' + struct.pack('<I', len(data)) + data + pad
    open(f, 'wb').write(b'RIFF' + struct.pack('<I', len(body)) + body)
