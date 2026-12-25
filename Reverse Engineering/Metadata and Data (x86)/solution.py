import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"CmgE")
	out_file.write(struct.pack("<Q", 1))
	out_file.write(b"\x3b\x00\x00\x00")
	out_file.write(b"\x15\x00\x00\x00")
	out_file.write(b"\x00" * 0x4d7)