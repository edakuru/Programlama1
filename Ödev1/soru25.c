#include <stdio.h>

int main () {
    int a, b, kalan;

    printf("Birinci sayiyi giriniz: ");
    scanf("%d", &a);

    printf("Ikinci sayiyi giriniz: ");
    scanf("%d", &b);

    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
    }

    printf("EBOB = %d", a);

    return 0;
}