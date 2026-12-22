#include <stdio.h>

int main () {

int A, B, C;

    printf("A degerini giriniz:");
    scanf("%d", &A);

    printf("B degerini giriniz:");
    scanf("%d", &B);

    printf("C degerini giriniz:");
    scanf("%d", &C);

    if (A == B && A == C) {
        printf("sayilar esittir.");
    } else if (A == B && A > C) {
        printf("en buyuk sayi A ve B'dir: %d", A);
    } else if (A == C && A > B) {
        printf("en buyuk sayi A ve C'dir: %d", A);
    } else if (B == C && B > A) {
        printf("en buyuk sayi B ve C'dir: %d", B);
    } else if (A > B && A > C) {
        printf("en buyuk sayi A'dir: %d", A);
    } else if (B > A && B > C) {
        printf("en buyuk sayi B'dir: %d", B);
    } else if (C > A && C > B) {
        printf("en buyuk sayi C'dir: %d", C);
    } else {
        printf("sayilar eşittir.");
    }

return 0;
}
