import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 2))
	out_file.write(b"\x01")
	out_file.write(b"\x04")
	out_file.write(struct.pack("4B", 200,40,131, ord("c")))
	out_file.write(struct.pack("4B", 1,19,165, ord("I")))
	out_file.write(struct.pack("4B", 160,134,59, ord("M")))
	out_file.write(struct.pack("4B", 195,46,79, ord("G")))
    