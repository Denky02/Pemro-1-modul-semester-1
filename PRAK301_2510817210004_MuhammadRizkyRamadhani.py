#Program Pengurutan Angka
a = int(input('Masukkan angka pertama : '))
b = int(input('Masukkan angka kedua   : '))
c = int(input('Masukkan angka ketiga  : '))

if a < b and a < c:
    if b < c:
        pengurutan = a, b, c
    else:
        pengurutan = a, c, b
elif b < a and b < c:
    if a < c:
        pengurutan = b, a, c
    else:
        pengurutan = b, c, a
else:
    if c < a and c < b:
        if a < b:
            pengurutan = c, a, b
        else:
            pengurutan = c, b, a

print(f"Hasil pengurutan adalah : {pengurutan}")
