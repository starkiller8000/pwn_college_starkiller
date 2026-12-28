import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 2))
	out_file.write(struct.pack("<Q", 44))
	out_file.write(struct.pack("<H", 21))
	out_file.write(b"\x8C\x1D\x40\x21" *924)