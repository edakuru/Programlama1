#include <stdio.h>

int main () {
    int n, sayac = 0;

    printf("Bir sayi giriniz: ");
    scanf("%d", &n);

    if (n == 0) {
        sayac = 1;
    }
    while (n != 0) {
        sayac++;
        n = n / 10;
    }

    printf("Basamak sayisi: %d" , sayac);

    return 0;
}