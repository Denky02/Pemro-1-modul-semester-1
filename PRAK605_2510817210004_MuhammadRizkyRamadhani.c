#include <stdio.h>

int main() {
    printf("Selamat datang di Program Perkalian Matriks Persegi!\n");
    printf("_____________________________________________________\n\n");

    int n;
    printf("Masukkan ordo matriks (n x n): ");
    scanf("%d", &n);

    int matriks_A[50][50], matriks_B[50][50], hasil[50][50];

    printf("\nMasukkan elemen Matriks A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("A[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriks_A[i][j]);
        }
    }

    printf("\nMasukkan elemen Matriks B:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("B[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriks_B[i][j]);
        }
    }

    printf("_____________________________________________________\n\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int total = 0;
            for (int k = 0; k < n; k++) {
                total += matriks_A[i][k] * matriks_B[k][j];
            }
            hasil[i][j] = total;
        }
    }

    printf("Berikut adalah hasil Matriks A x B:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", hasil[i][j]);
        }
        printf("\n");
    }

    return 0;
}