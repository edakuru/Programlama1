#include <stdio.h>

int main () {
    int LOW = 0;
    int HIGH = 100;
    int STEP = 5;
    int i, sayi;

    for (i = LOW; i<=HIGH; i = i + STEP) {

        printf("%d\n", i);
    }

return 0;

}