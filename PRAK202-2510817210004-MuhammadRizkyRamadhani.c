#include <stdio.h>

int main() {
    // CASE 1
    printf("CASE 1\n");
    printf("Diketahui : \nNilai pertama = 14\nNilai kedua = 20.5\n\n");

    int nilai1;
    float nilai2;
    float operasi;

    printf("Masukkan Nilai Pertama : ");
    scanf("%d", &nilai1);
    printf("Masukkan Nilai Kedua   : ");
    scanf("%f", &nilai2);

    operasi = nilai1 + nilai2;

    printf("Hasil dari penjumlahan nilai pertama \"%d\" dan nilai kedua \"%.2f\" adalah \"%.2f\"\n", nilai1, nilai2, operasi);

    // CASE 2
    printf("CASE 2\n");
    printf("Diketahui : \nNilai pertama = 0.45\nNilai kedua = 99.5\n\n");

    float nilai3, nilai4, operasi2;

    printf("Masukkan Nilai Pertama : ");
    scanf("%f", &nilai3);
    printf("Masukkan Nilai Kedua   : ");
    scanf("%f", &nilai4);

    operasi2 = nilai3 + nilai4;

    printf("Hasil dari penjumlahan nilai pertama \"%.2f\" dan nilai kedua \"%.2f\" adalah \"%.2f\"\n", nilai3, nilai4, operasi2);

    return 0;
}