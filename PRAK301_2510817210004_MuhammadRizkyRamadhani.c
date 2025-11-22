#include <stdio.h>

int main() {
    int a, b, c;
    int x, y, z;

    printf("Masukkan angka pertama : ");
    scanf("%d", &a);
    printf("Masukkan angka kedua   : ");
    scanf("%d", &b);
    printf("Masukkan angka ketiga  : ");
    scanf("%d", &c);

    if (a < b && a < c) {
        if (b < c) {
            x = a; y = b; z = c;
        } else {
            x = a; y = c; z = b;
        }
    } else if (b < a && b < c) {
        if (a < c) {
            x = b; y = a; z = c;
        } else {
            x = b; y = c; z = a;
        }
    } else {
        if (a < b) {
            x = c; y = a; z = b;
        } else {
            x = c; y = b; z = a;
        }
    }

    printf("Hasil pengurutan adalah : %d, %d, %d\n", x, y, z);
    return 0;
}