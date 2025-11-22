def Biodata(tahunLahir, nama, asal):
    tahun_sekarang = 2020
    umur = tahun_sekarang - tahunLahir

    print("\nBerikut Biodata Anda")
    print(f"Perkenalkan Nama Saya : {nama}")
    print(f"Umur Saya : {umur}")
    print(f"Saya Adalah Angkatan : {tahun_sekarang}")
    print(f"Asal Saya dari : {asal}")

print("Program Biodata Mahasiswa")
print("______________________________")
tahunLahir = int(input("\nMasukkan tahun lahir   : "))
nama = input("Masukkan nama          : ")
asal = input("Masukkan asal          : ")
print("______________________________")

Biodata(tahunLahir, nama, asal)