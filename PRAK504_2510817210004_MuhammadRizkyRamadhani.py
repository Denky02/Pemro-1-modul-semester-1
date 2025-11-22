def reverse(num):
    hasil = 0
    while num > 0:
        hasil = hasil * 10 + num % 10
        num //= 10
    return hasil

print("Program Membalik dan Menjumlahkan Bilangan")
print("___________________________________________")

A = int(input("\nMasukkan bilangan pertama : "))
B = int(input("Masukkan bilangan kedua   : "))

A = reverse(A)
B = reverse(B)
C = A + B

print("___________________________________________")
print(f"\nHasil akhir setelah dibalik: {reverse(C)}")