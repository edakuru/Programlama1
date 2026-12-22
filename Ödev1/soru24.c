#include <stdio.h>

int main () {
    int n, rakam, i;
    int sayac[10] = {0};

    printf("Bir tam sayi giriniz: ");
    scanf("%d" , &n);

    if (n == 0) {
        sayac[0] = 1;
    }

    while (n>0) {
        rakam = n % 10;
        sayac[rakam]++;
        n = n / 10;
    }

    for (i = 0; i < 10; i++) {
        if (sayac[i] > 0) {
            printf("%d rakami %d kez geciyor. \n" , i , sayac[i]);
        }
    }
    return 0;
}