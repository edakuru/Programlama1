#include <stdio.h>

int main () {
    
int i, LOW, HIGH, NUMBER;

    printf("LOW degerini giriniz :");
    scanf("%d", &LOW);

    printf("HIGH degerini giriniz:");
    scanf("%d", &HIGH);

    printf("NUMBER degerini giriniz:");
    scanf("%d", &NUMBER);

    for (i= LOW; i<= HIGH; i++) {

        if (i%NUMBER == 0) {
            printf("%d\n", i);
        }
    }
return 0;
}