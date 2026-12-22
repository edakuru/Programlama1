#include <stdio.h>

int main () {

float r, alan;
float pi=3.14;

    printf("Dairenin yaricapini giriniz:");
    scanf("%f", &r);

    alan = pi * r * r;
    printf("Dairenin alani : %.2f" , alan);

    return 0;

}