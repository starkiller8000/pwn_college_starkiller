import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"Clmg")
	out_file.write(struct.pack("<B", 1))
	out_file.write(struct.pack("<I", 71))
	out_file.write(struct.pack("<Q", 21))
	out_file.write(b"\x00" *71*21)