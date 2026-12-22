#include <stdio.h>

int main () {
    int i, sayi;
    int toplam = 0, carpim = 1;

    for (i = 1; i <= 10; i++) {

    printf("%d. sayiyi giriniz: " , i);
    scanf("%d", &sayi);

        toplam = toplam + sayi;
        carpim = carpim * sayi;
    }

    printf("Toplam = %d\n", toplam);
    printf("Carpim = %d\n" , carpim);

    return 0;
    
}