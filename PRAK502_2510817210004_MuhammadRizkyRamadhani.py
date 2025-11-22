def hitung(nilai1, nilai2):
    return nilai1 - nilai2

def mutlak(angka):
    if angka < 0:
        return -angka
    else:
        return angka

print("Program Hitung Jarak Pulau Samosir")
print("_______________________")

x1 = int(input("\nMasukkan angka pertama (x1): "))
y1 = int(input("Masukkan angka kedua (y1): "))
x2 = int(input("Masukkan angka ketiga (x2): "))
y2 = int(input("Masukkan angka keempat (y2): "))
print("_______________________")

jarak_x = mutlak(hitung(x1, x2))
jarak_y = mutlak(hitung(y1, y2))
hasil = jarak_x + jarak_y

print(f"\nJarak Pulau Samosir adalah: {hasil}")