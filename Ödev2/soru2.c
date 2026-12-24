#include <stdio.h>

int main () {
    char metin[101];
    int sayac[26] = {0};
    int gorulme[26] = {0};
    int i, j, tekrar;
    int en_fazla = 0, yeni_uzunluk = 0;

    printf("Metin giriniz: ");
    scanf("%100s" , metin);

    // Kararkter frekanslarini bulma
    for(i = 0; metin[i] != '\0'; i++) {
        sayac[metin[i] - 'a']++;
    }

    printf("\nKarakter Frekanslari: \n");

    // Ilk gorulme sirasina gore yazdirma
    for(i = 0; metin[i] != '\0' ; i++) {

        j = metin[i] - 'a';

        if(gorulme[j] == 0) {
            printf("%c: %d\n" , metin[i], sayac[j]);
            gorulme[j] = 1;
        }
    }

    // En fazla tekrar eden karakter
    for(i = 0; i < 26; i++) {
        if(sayac[i] > en_fazla) {
            en_fazla = sayac[i];
            j = i;
        }
    }
    
    printf("\nEn Fazla Tekrar Eden: %c" , j + 'a');
    printf("\nTekrar Sayisi: %d\n" , en_fazla);

    // Art arda tekrar eden karakterleri sikistirma
    printf("\nSikistirilmis Metin: ");

    i = 0;

    while(metin[i] != '\0') {

        tekrar = 1;

        while(metin[i] != '\0') {

            tekrar = 1;

            while(metin[i] == metin[i+1] && metin[i] != '\0') {
                tekrar ++;
                i++;
            }

            printf("%c%d", metin[i], tekrar);

            yeni_uzunluk = yeni_uzunluk + 1;

            if(tekrar >= 10) {
                yeni_uzunluk = yeni_uzunluk + 2;
            }
            else {
                yeni_uzunluk = yeni_uzunluk + 1;
            }

            i++;
        }
        printf("\nOrijinal Uzunluk: %d" , i);
        printf("\nYeni Uzunluk: %d\n" , yeni_uzunluk);

        return 0;
    
    }
}