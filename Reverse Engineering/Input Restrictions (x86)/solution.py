import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 1))
	out_file.write(b"\x40\x00\x00\x00\x00\x00\x00\x00")
	out_file.write(b"\x0c\x00")
	out_file.write(b"\x20" * 0x0c*0x40)

    