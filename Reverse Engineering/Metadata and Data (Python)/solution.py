import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"<@Nr")
	out_file.write(struct.pack("<B", 1))
	out_file.write(struct.pack("<H", 44))
	out_file.write(struct.pack("<H", 24))
	out_file.write(b"\x00" *44*24)