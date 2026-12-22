#include <stdio.h>

int main () {
    int n, kalan, binary = 0, basamak = 1;

    printf("Bir sayi giriniz: ");
    scanf("%d" , &n);

    while (n > 0) {
        kalan = n % 2;
        binary = binary + kalan * basamak;
        n = n / 2;
        basamak = basamak * 10;
    }

    printf("Binary karsiligi: %d" , binary);

    return 0;

}