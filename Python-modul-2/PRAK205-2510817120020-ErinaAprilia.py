import math
A = float(input("Masukkan nilai A: "))
B = float(input("Masukkan nilai B: "))

alas = math.sqrt((B*B)-(A*A))
keliling = A + B + alas
luas = (alas * A)/2

print(f"""
Alas = {alas:.0f} cm 
Tinggi = {A:.0f} cm 
Keliling = {keliling:.0f} cm 
Luas = {luas:.0f} cm^2 
""")