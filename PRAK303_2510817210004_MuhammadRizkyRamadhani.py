#Menenentukan nilai N
N = int(input('Masukkan nilai N : '))

if N > 0:
    print('Nilainya adalah positif')
elif N < 0:
    print('Nilainya adalah negatif')
elif N == 0:
    print('Nilainya adalah nol')
else:
    print('Input tidak valid')
