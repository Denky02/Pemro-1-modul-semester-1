#include <stdio.h>

int reverse(int num) {
    int hasil = 0;
    while (num > 0) {
        hasil = hasil * 10 + num % 10;
        num /= 10;
    }
    return hasil;
}

int main() {
    int A, B;

    printf("Program Membalik dan Menjumlahkan Bilangan\n");
    printf("___________________________________________\n");

    printf("\nMasukkan bilangan pertama : ");
    scanf("%d", &A);
    printf("Masukkan bilangan kedua   : ");
    scanf("%d", &B);

    A = reverse(A);
    B = reverse(B);
    int C = A + B;

    printf("___________________________________________\n");
    printf("\nHasil akhir setelah dibalik: %d\n", reverse(C));

    return 0;
}