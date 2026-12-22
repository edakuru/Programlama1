#include <stdio.h>

int main () {
    int N, i;
    int faktoriyel = 1;

    printf("N sayisini giriniz: ");
    scanf("%d" , &N);

    for(i = 1; i <= N; i++) {
        faktoriyel = faktoriyel * i;
    }

    printf("Faktoriyel: %d", faktoriyel);


    return 0;
}