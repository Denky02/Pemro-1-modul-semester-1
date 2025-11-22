print('Selamat datang di Program Verifikasi Pesan Shikamaru!')
print('_____________________________________________________\n')

kode = input("Masukkan kode milik Shikamaru: ")
pesan = input("Masukkan pesan yang diterima: ")

print('_____________________________________________________\n')

hasil = ""
bintang = 0
pagar = 0

min_len = min(len(kode), len(pesan))
max_len = max(len(kode), len(pesan))

for i in range(min_len):
    if kode[i] == pesan[i]:
        hasil += "*"
        bintang += 1
    else:
        hasil += "#"
        pagar += 1

for i in range(min_len, max_len):
    hasil += "#"
    pagar += 1

print("Hasil perbandingan karakter:")
print(hasil)
print(f"* = {bintang}")
print(f"# = {pagar}")

if bintang >= pagar:
    print("Pesan Asli")
else:
    print("Pesan Palsu")