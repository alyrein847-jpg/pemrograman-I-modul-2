jari = float(input("Masukkan jari-jari lingkaran: "))
tinggi = float(input("Masukkan tinggi lingkaran: "))

pi = 22/7
volume = pi * jari * jari * tinggi
luas = 2 * pi * jari * (jari + tinggi)
keliling = 2 * pi * jari

print(f""""
Volume = {volume:.2f}
Luas = {luas:.2f}
Keliling = {keliling:.2f}
""")