import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"cIMG")
	out_file.write(struct.pack("<H", 1))
	out_file.write(struct.pack("<I", 62))
	out_file.write(struct.pack("<B", 23))
	out_file.write(b"\x20" * 62*23)