#include <stdio.h>

int main () {
    int orijinal, ters = 0;
    int n, kalan;

    printf("Bir sayi giriniz: ");
    scanf("%d" , &n);

    orijinal = n;

    while (n > 0) {
        kalan = n % 10;
        ters = ters * 10 + kalan;
        n = n / 10;
    }

    if (orijinal == ters) {
        printf("Palindrom sayidir.");
    }
    else {
        printf("Palindrom sayi degildir.");
    }
    return 0;
}