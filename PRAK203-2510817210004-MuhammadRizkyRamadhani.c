#include <stdio.h>

int main() {
    // CASE 1
    printf("CASE 1\n");
    printf("Diketahui : \nNilai a = 20\nNilai b = 3\nNilai i = 4\nNilai j = 12\nNilai x = 5\nNilai y = 9\n");

    int a, b, i, j, x, y;
    float operasi;

    printf("Masukkan Nilai a : ");
    scanf("%d", &a);
    printf("Masukkan Nilai b : ");
    scanf("%d", &b);
    printf("Masukkan Nilai i : ");
    scanf("%d", &i);
    printf("Masukkan Nilai j : ");
    scanf("%d", &j);
    printf("Masukkan Nilai x : ");
    scanf("%d", &x);
    printf("Masukkan Nilai y : ");
    scanf("%d", &y);

    operasi = (float)(a - b) * i / j - (x + y);
    printf("Hasilnya adalah %.3f\n\n", operasi);

    // CASE 2
    printf("CASE 2\n");
    printf("Diketahui : \nNilai a = 12\nNilai b = 2\nNilai i = 10\nNilai j = 4\nNilai x = 3\nNilai y = 14\n");

    printf("Masukkan Nilai a : ");
    scanf("%d", &a);
    printf("Masukkan Nilai b : ");
    scanf("%d", &b);
    printf("Masukkan Nilai i : ");
    scanf("%d", &i);
    printf("Masukkan Nilai j : ");
    scanf("%d", &j);
    printf("Masukkan Nilai x : ");
    scanf("%d", &x);
    printf("Masukkan Nilai y : ");
    scanf("%d", &y);

    operasi = (float)(a - b) * i / j - (x + y);
    printf("Hasilnya adalah %.3f\n", operasi);

    return 0;
}