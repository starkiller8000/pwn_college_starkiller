import struct
with open("solution.cimg", "wb") as out_file:
	out_file.write(b"[M6E")
	out_file.write(b"\xe7")
	out_file.write(b"\x00" *7)