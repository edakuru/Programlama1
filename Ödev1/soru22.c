#include <stdio.h>

int main () {
    int n, ilk, son, gecici, basamak = 1, orta;

    printf("Bir sayi giriniz: ");
    scanf("%d", &n);

    son = n % 10;

    gecici = n;

    while (gecici >= 10) {
        gecici = gecici / 10;
        basamak = basamak * 10;
    }

    ilk = gecici;

    orta = (n % basamak) / 10;

    printf("Yeni sayi: %d" , son * basamak + orta * 10 + ilk);

    return 0;
    
}