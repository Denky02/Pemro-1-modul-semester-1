#include <stdio.h>

int main() {
    int bilangan;

    printf("Masukkan bilangan cacah : ");
    scanf("%d", &bilangan);

    if (bilangan > 19 && bilangan < 100) {
        printf("Puluhan\n");
    } else if (bilangan == 0) {
        printf("Nol\n");
    } else if (bilangan > 0 && bilangan < 10) {
        printf("Satuan\n");
    } else if (bilangan > 10 && bilangan < 20) {
        printf("Belasan\n");
    } else if (bilangan >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    } else {
        printf("Input tidak valid\n");
    }

    return 0;
}