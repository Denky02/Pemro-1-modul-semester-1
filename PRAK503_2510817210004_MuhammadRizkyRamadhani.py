def maksimal(a, b):
    return a if a > b else b

def minimal(a, b):
    return a if a < b else b

batas = 0
maks = -100000
minim = 100000

print("Program Bilangan Besar vs Kecil")
print("________________________________")
bilangan = int(input("\nMasukkan batas bilangan : "))
while batas < bilangan:
    nilai = int(input("Masukkan bilangan : "))
    maks = maksimal(maks, nilai)
    minim = minimal(minim, nilai)
    batas += 1
print("________________________________")

print(f"\nHasil perbandingannya adalah : {maks} {minim}")