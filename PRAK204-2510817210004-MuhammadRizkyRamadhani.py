print('CASE 1')
print('Menghitung Volume, Luas, dan Keliling Sebuah Bejana!')
print('Diketahui : \nJari-jari = 7\nTinggi = 10\n')
r = float(input('Masukkan jari-jari tabung : '))
t = float(input('Masukkan tinggi tabung : '))
pi = 22/7

volume = pi*r**2*t
luas = 2*pi*r*t+2*pi*r**2
keliling = 2*pi*r

print(f"""
Volume = {volume:.2f}
Luas = {luas:.2f}
Keliling = {keliling:.2f}
""")

print('CASE 2')
print('Menghitung Volume, Luas, dan Keliling Sebuah Bejana!')
print('Diketahui : \nJari-jari = 10\nTinggi = 10\n')
r = float(input('Masukkan jari-jari tabung : '))
t = float(input('Masukkan tinggi tabung : '))
pi = 22/7

volume = pi * r**2 * t
luas = 2 * pi * r * t + 2 * pi * r**2
keliling = 2 * pi * r

print(f"""
Volume = {volume:.2f}
Luas = {luas:.2f}
Keliling = {keliling:.2f}
""")