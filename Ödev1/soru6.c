#include <stdio.h>

int main() {

float feet = 0;
float santimetre = 0;

    printf("Feet degerini giriniz :");
    scanf("%f", &feet);

    santimetre = feet * 30.48;

    printf("Santimetre degeri : %f" , santimetre);

    return 0;
}