#include <stdio.h>

int main() {
    int nilai;

    printf("Masukkan nilai anda : ");
    scanf("%d", &nilai);

    if (nilai >= 80) {
        printf("Anda memperoleh predikat A\n");
    } else if (nilai >= 70) {
        printf("Anda memperoleh predikat B\n");
    } else if (nilai >= 60) {
        printf("Anda memperoleh predikat C\n");
    } else if (nilai >= 50) {
        printf("Anda memperoleh predikat D\n");
    } else if (nilai < 50) {
        printf("Anda memperoleh predikat E\n");
    } else {
        printf("Input tidak valid\n");
    }

    return 0;
}