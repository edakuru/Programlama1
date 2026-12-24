#include <stdio.h>

int main () {
    char s1[101], s2[101];
    int i, j;
    int uzunluk1 = 0, uzunluk2 = 0;
    int eslesen = 0;
    int ayni = 1, bulunan = 0;
    int indeks = -1;
    float benzerlik;

    printf("Birinci string: ");
    scanf("%100s" , s1);

    printf("Ikinci string: ");
    scanf("%100s" , s2);

    // Uzunluklari bulma
    while(s1[uzunluk1] != '\0') {
        uzunluk1++;
    }

    while(s2[uzunluk2] != '\0') {
        uzunluk2++;
    }
    
    // Ayni indekslerdeki karakterleri karsilastirma
    for(i = 0; i < uzunluk1 && i < uzunluk2; i++) {
        if(s1[i] == s2[i]) {
            eslesen++;
            
        }
    }

    // Stringlerin tamamen ayni olup olmadigi
    if(uzunluk1 != uzunluk2) {
        ayni = 0;
    }
    else {
        for(i = 0; i < uzunluk1; i++) {
            if(s1[i] != s2[i]) {
                ayni = 0;
                break;
            }
        }
    }

    // Ikinci stringin birinci string icinde bulunup bulunmadigi
    for(i = 0; i <= uzunluk1 - uzunluk2; i++) {
        for(j = 0; j < uzunluk2; j++) {
            if(s1[i + j] != s2[j]) {
                break;
            }
        }

        if(j == uzunluk2) {
            bulunan = 1;
            indeks = i;
            break;
        }
    }

    // Benzerlik orani
    if(uzunluk1 > uzunluk2) {
        benzerlik = (float)eslesen / uzunluk1 * 100;
    }
    else {
        benzerlik = (float)eslesen / uzunluk2 * 100;
    }

    printf("\nBirinci String Uzunlugu: %d", uzunluk1);
    printf("\nIkinci String Uzunlugu: %d", uzunluk2);
    printf("\nEslesen Karakter Sayisi: %d", eslesen);

    if(ayni == 1) {
        printf("\nStringler Ayni Mi: Evet");
    }
    else {
        printf("\nStringler Ayni Mi: Hayir");
    }

    if(bulunan == 1) {
        printf("\nAlt String Bulundu Mu: Evet");
        printf("\nBaslangic Indeksi: %d" , indeks);
    }
    else {
        printf("\nAlt String Bulundu Mu: Hayir");
    }

    printf("\nBenzerlik Orani: %.2f" , benzerlik);
    printf(" %%\n");

    return 0;
}

