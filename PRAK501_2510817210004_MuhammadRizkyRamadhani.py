def MaxBilangan(a, b, c, d):
    max_val = a
    if b > max_val:
        max_val = b
    if c > max_val:
        max_val = c
    if d > max_val:
        max_val = d
    return max_val

print("Program Angka Maksimal")
print("_______________________")

a = int(input("\nMasukkan angka pertama: "))
b = int(input("Masukkan angka kedua: "))
c = int(input("Masukkan angka ketiga: "))
d = int(input("Masukkan angka keempat: "))
print("_______________________")

hasil = MaxBilangan(a, b, c, d)
print(f"\nAngka maksimalnya adalah: {hasil}")