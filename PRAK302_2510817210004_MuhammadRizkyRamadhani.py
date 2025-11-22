#Konversi Grade Nilai
nilai = int(input('Masukkan nilai anda : '))

if nilai >= 80:
    print('Anda memperoleh predikat A')
elif nilai >= 70:
    print('Anda memperoleh predikat B')
elif nilai >= 60:
    print('Anda memperoleh predikat C')
elif nilai >= 50:
    print('Anda memperoleh predikat D')
elif nilai < 50:
    print('Anda memperoleh predikat E')
else:
    print('Input tidak valid')