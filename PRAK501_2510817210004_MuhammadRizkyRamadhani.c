#include <stdio.h>

int MaxBilangan(int a, int b, int c, int d) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int main() {
    int a, b, c, d;

    printf("Program Angka Maksimal");
    printf("\n_______________________\n");
    printf("\nMasukkan angka pertama: ");
    scanf("%d", &a);
    printf("Masukkan angka kedua: ");
    scanf("%d", &b);
    printf("Masukkan angka ketiga: ");
    scanf("%d", &c);
    printf("Masukkan angka keempat: ");
    scanf("%d", &d);
    printf("_______________________\n");

    int hasil = MaxBilangan(a, b, c, d);
    printf("\nAngka maksimalnya adalah: %d\n", hasil);

    return 0;
}