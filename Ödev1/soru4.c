#include <stdio.h>

int main () {

float sicaklik;
int donma_noktasi = 0;

    printf("Sicaklik degerini giriniz :");
    scanf("%f", &sicaklik);

    if (sicaklik < donma_noktasi){
        printf("Sicaklik donma noktasinin altindadir.");
    } else if (sicaklik == donma_noktasi) {
        printf("sicaklik donma noktasina esittir");
    } else {
        printf("sicaklik donma noktasinin ustundedir.");
    }
    return 0;
}