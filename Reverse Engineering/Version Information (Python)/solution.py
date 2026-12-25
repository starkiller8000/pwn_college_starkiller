import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"<mgE")
	out_file.write(struct.pack("<I", 134))