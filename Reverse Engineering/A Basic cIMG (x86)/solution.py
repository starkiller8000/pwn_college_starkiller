import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 2))
	out_file.write(b"\x33")
	out_file.write(b"\x18\x00\x00\x00\x00\x00\x00\x00")
	out_file.write(b"\x8C\x1D\x40\x21" *1224)