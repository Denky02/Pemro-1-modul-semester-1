#Menentukan bilangan cacah
bilangan = int(input('Masukkan bilangan cacah : '))

if bilangan > 19 and bilangan < 100:
    print('Puluhan')
elif bilangan == 0:
    print('Nol')
elif bilangan > 0 and bilangan < 10:
    print('Satuan')
elif bilangan > 10 and bilangan < 20:
    print('Belasan')
elif bilangan >= 100:
    print('Anda Menginput Melebihi Limit Bilangan')
else:
    print('Input tidak valid')
