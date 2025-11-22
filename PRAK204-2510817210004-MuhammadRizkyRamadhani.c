#include <stdio.h>

int main() {
    // CASE 1
    printf("CASE 1\n");
    printf("Menghitung Volume, Luas, dan Keliling Sebuah Bejana!\n");
    printf("Diketahui : \nJari-jari = 7\nTinggi = 10\n\n");

    float r, t, pi = 3.142857;
    double volume, luas, keliling;

    printf("Masukkan jari-jari tabung : ");
    scanf("%f", &r);
    printf("Masukkan tinggi tabung : ");
    scanf("%f", &t);

    volume = pi * r * r * t;
    luas = 2 * pi * r * t + 2 * pi * r * r;
    keliling = 2 * pi * r;

    printf("\nVolume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n\n", keliling);

    // CASE 2
    printf("CASE 2\n");
    printf("Menghitung Volume, Luas, dan Keliling Sebuah Bejana!\n");
    printf("Diketahui : \nJari-jari = 10\nTinggi = 10\n\n");

    printf("Masukkan jari-jari tabung : ");
    scanf("%f", &r);
    printf("Masukkan tinggi tabung : ");
    scanf("%f", &t);

    volume = pi * r * r * t;
    luas = 2 * pi * r * t + 2 * pi * r * r;
    keliling = 2 * pi * r;

    printf("\nVolume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n", keliling);

    return 0;
}