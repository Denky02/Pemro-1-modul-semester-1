print('Selamat datang di Program Matriks Midoriya Izuku!')
print('_______________________________________________\n')

baris = int(input("Masukkan jumlah baris: "))
kolom = int(input("Masukkan jumlah kolom: "))


elemen_input = input("Masukkan elemen matriks (pisahkan dengan koma): ")
elemen = list(map(int, elemen_input.split(',')))

print('_______________________________________________\n')

print('Berikut adalah matriksnya:')
index = 0
for i in range(baris):
    for j in range(kolom):
        print(elemen[index], end=' ')
        index += 1
    print()