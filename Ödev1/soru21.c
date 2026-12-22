#include <stdio.h>

int main() {
    int n, ilkb, sonb;

    printf("Bir sayi giriniz: ");
    scanf("%d", &n);

    sonb = n % 10;

    while(n >= 10) {
        n = n / 10;
    }

    ilkb = n;

    printf("Ilk basamak: %d\n", ilkb);
    printf("Son basamak: %d" , sonb);

    return 0;
}