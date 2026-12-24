#include <stdio.h>

int main() {

    char metin[201];
    char temiz[201];
    char ters[201];

    int i, uzunluk = 0;

    printf("Sifreli metni giriniz: ");
    fgets(metin, 201, stdin);

    // Sadece harfleri alma
    for(i = 0; metin[i] != '\0' ; i++) {

        if((metin[i] >= 'A'&& metin[i] <= 'Z') ||
            (metin[i] >= 'a' && metin[i] <= 'z')) {

            temiz[uzunluk] = metin[i];
            uzunluk++;
        }
    }

    temiz[uzunluk] = '\0';

    printf("\nTemiz Metin: %s\n", temiz);

    // Harfleri ters siraya cevirme
    for(i = 0; i < uzunluk; i++) {
        ters[i] = temiz[uzunluk - 1 - i];
    }

    ters[uzunluk] = '\0';

    printf("Ters Metin: %s\n" , ters);

    // Harfleri alfabede bir onceki harfe cevirme
    for(i = 0; i < uzunluk; i++) {

        if(ters[i] >= 'a' && ters[i] <= 'z') {
            if(ters[i] == 'a') {
                ters[i] = 'z';
            }
            else {
                ters[i]--;
            }
        }

        else if(ters[i] >= 'A' && ters[i] <= 'Z') {

            if(ters[i] == 'A') {
                ters[i] = 'Z';
            }
            
            else {
                ters[i]--;
            }
        }
    }
    
    printf("Cozulen mesaj: %s\n", ters);

    return 0;
}