#include <stdio.h>

int main () {
    int n, i;
    double S = 0;

    printf("n sayisini giriniz: ");
    scanf("%d" , &n);

    for (i = 2; i <= n; i = i + 2) {
        S = S + 1.0 / i;
    }

    printf ("Sonuc = %lf" , S);

return 0;


}