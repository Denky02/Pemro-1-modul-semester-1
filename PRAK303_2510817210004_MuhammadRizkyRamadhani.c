#include <stdio.h>

int main() {
    int N;

    printf("Masukkan nilai N : ");
    scanf("%d", &N);

    if (N > 0) {
        printf("Nilainya adalah positif\n");
    } else if (N < 0) {
        printf("Nilainya adalah negatif\n");
    } else if (N == 0) {
        printf("Nilainya adalah nol\n");
    } else {
        printf("Input tidak valid\n");
    }

    return 0;
}