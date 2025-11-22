#include <stdio.h>

int maksimal(int a, int b) {
    return (a > b) ? a : b;
}
int minimal(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int batas = 0;
    int maks = -100000;
    int minim = 100000;
    int bilangan;

    printf("Program Bilangan Besar vs Kecil");
    printf("\n________________________________\n");
    printf("\nMasukkan batas bilangan : ");
    scanf("%d", &bilangan);
    while (batas < bilangan) {
        int nilai;
        printf("Masukkan bilangan : ");
        scanf("%d", &nilai);
        maks = maksimal(maks, nilai);
        minim = minimal(minim, nilai);
        batas++;
    }
    printf("________________________________\n");

    printf("\nHasil perbandingannya adalah : %d %d", maks, minim);
    return 0;
}
