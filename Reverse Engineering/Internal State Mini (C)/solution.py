import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 2))
	out_file.write(b"\x01")
	out_file.write(b"\x04")
	out_file.write(struct.pack("4B", 119,170,30, ord("c")))
	out_file.write(struct.pack("4B", 195,26,8, ord("I")))
	out_file.write(struct.pack("4B", 102,67,59, ord("M")))
	out_file.write(struct.pack("4B", 176,91,137, ord("G")))
    