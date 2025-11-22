#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    printf("Selamat datang di Program Matriks Midoriya Izuku!\n");
    printf("_______________________________________________\n\n");

    int baris, kolom;
    printf("Masukkan jumlah baris: ");
    scanf("%d", &baris);
    printf("Masukkan jumlah kolom: ");
    scanf("%d", &kolom);

    int total = baris * kolom;
    int elemen[100];
    char input[500];

    printf("Masukkan elemen matriks (pisahkan dengan koma): ");
    scanf(" %[^\n]", input);

    char *token = strtok(input, ",");
    int index = 0;
    while (token != NULL && index < total) {
        elemen[index] = atoi(token);
        token = strtok(NULL, ",");
        index++;
    }

    printf("_______________________________________________\n\n");
    printf("Berikut adalah matriksnya:\n");

    index = 0;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            printf("%d ", elemen[index]);
            index++;
        }
        printf("\n");
    }

    return 0;
}