import math
print('CASE 1')
print('Diketahui :\nTinggi Segitiga sebagai sisi A = 40\nSisi Miring Segitiga sebagai sisi B = 41\n')
A = float(input('Masukkan tinggi segitiga : '))
B = float(input('Masukkan sisi miring segitiga : '))

C = math.sqrt(B**2-A**2)
keliling_segitiga = C+A+B
luas_segitiga = 0.5 * C * A

print(f"""
Diperoleh hasil :
Alas = {C:.0f} cm 
Tinggi = {A:.0f} cm
Keliling = {keliling_segitiga:.0f} cm 
Luas = {luas_segitiga:.0f} cm^2
""")

print('CASE 2')
print('Diketahui :\nTinggi Segitiga sebagai sisi A = 16\nSisi Miring Segitiga sebagai sisi B = 65\n')
A = float(input('Masukkan tinggi segitiga : '))
B = float(input('Masukkan sisi miring segitiga : '))

C = math.sqrt(B**2-A**2)
keliling_segitiga = C+A+B
luas_segitiga = 0.5 * C * A

print(f"""
Diperoleh hasil :
Alas = {C:.0f} cm 
Tinggi = {A:.0f} cm
Keliling = {keliling_segitiga:.0f} cm 
Luas = {luas_segitiga:.0f} cm^2
""")









