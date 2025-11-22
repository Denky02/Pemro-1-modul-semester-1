#include <stdio.h>

int hitung(int nilai1, int nilai2) {
    return nilai1 - nilai2;
}

int mutlak(int angka) {
    if (angka < 0)
        return -angka;
    else
        return angka;
}

int main() {
    int x1, y1, x2, y2;

    printf("Program Hitung Jarak Pulau Samosir");
    printf("\n_______________________\n");

    printf("\nMasukkan angka pertama (x1): ");
    scanf("%d", &x1);
    printf("Masukkan angka kedua (y1): ");
    scanf("%d", &y1);
    printf("Masukkan angka ketiga (x2): ");
    scanf("%d", &x2);
    printf("Masukkan angka keempat (y2): ");
    scanf("%d", &y2);
    printf("_______________________\n");

    int jarak_x = mutlak(hitung(x1, x2));
    int jarak_y = mutlak(hitung(y1, y2));
    int hasil = jarak_x + jarak_y;

    printf("\nJarak Pulau Samosir adalah: %d\n", hasil);

    return 0;
}