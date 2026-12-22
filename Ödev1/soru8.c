#include <stdio.h>

int main () {

int LOW = 3;
int HIGH = 9;
int toplam = 0;

    for (int i = LOW; i <= HIGH; i++) {

        toplam = toplam + i;
    }


    
    printf("Toplam : %d", toplam);
    

return 0;

}