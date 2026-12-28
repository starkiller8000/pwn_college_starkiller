import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<I", 1))
	out_file.write(struct.pack("<I", 25))
	out_file.write(struct.pack("<Q", 11))
	out_file.write(b"\x21" * 25 *11)