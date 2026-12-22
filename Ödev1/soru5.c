#include <stdio.h>

int main() {


float Celsius = 0;
float Fahrenheit = 0;

    printf("Fahrenheit degerini giriniz :");
    scanf("%f", &Fahrenheit);

    Celsius = (Fahrenheit - 32) * 5 / 9;
    printf("Celsius degeri : %f", Celsius);

    return 0;


}