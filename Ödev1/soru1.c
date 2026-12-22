#include <stdio.h>

int main () {
int sayi1 , sayi2 ;
int toplam=0;

    printf("Birinci sayiyi giriniz : ");
    scanf ("%d", &sayi1);

    printf("ikinci sayiyi giriniz :");
    scanf ("%d", &sayi2);

    toplam = sayi1 + sayi2;
    printf("Toplam : %d", toplam);

return 0;
}