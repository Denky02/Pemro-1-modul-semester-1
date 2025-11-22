#Konversi satuan waktu
d = int(input('Masukkan detik : '))

Hari = d // 86400
sisa_detik_h = d % 86400

Jam = sisa_detik_h // 3600
sisa_detik_j = sisa_detik_h % 3600

Menit = sisa_detik_j // 60
sisa_detik_menit = sisa_detik_j % 60

waktu = (f'{Jam:02}:{Menit:02}:{sisa_detik_menit:02}')

if Hari > 0:
    print(f'{Hari} hari {waktu}')
else:
    print(f'{waktu}')
