#include <stdio.h>

int main () {
    char metin[201], temiz[201];
    int i, j = 0;
    int kelime = 0, en_uzun = 0;
    int uzunluk = 0, baslangic = 0;

    printf("Metin giriniz: ");
    fgets(metin, 201, stdin);

    for(i = 0; metin[i] != '\0' ; i++) {

        if(metin[i] >= 'A' && metin[i] <= 'Z') {
            metin[i] = metin[i] + 32;
        }

        if((metin[i] >= 'a' && metin[i] <= 'z') ||
            metin[i] == ' ') {

                if(metin[i] == ' ') {
                    if(j > 0 && temiz[j-1]!= ' ' ) {
                        temiz[j] = ' ';
                        j++;
                    }
                }
                
                else {
                    temiz[j] = metin[i];
                    j++;
                }
            }
        }

        if(j>0 && temiz[j-1] == ' ') {
            j--;
        }

        temiz[j] = '\0' ;

        for(i = 0; i <= j; i++) {

            if(temiz[i] != ' ' && temiz[i] != '\0') {
                uzunluk++;
            }

            else {
                if(uzunluk > 0) {
                    kelime++;
                
                    if(uzunluk > en_uzun) {
                        en_uzun = uzunluk;
                        baslangic = i - uzunluk;
                    }

                    uzunluk = 0;
                }
            }
        }

        printf("\nTemizlenmis Metin: %s" , temiz);
        printf("\nKelime Sayisi: %d" , kelime);
        printf("\nEn Uzun Kelime: ");

        for(i = baslangic; i < baslangic + en_uzun; i++) {
            printf("%c", temiz[i]);
        }

        printf("\nKelime Uzunlugu: %d\n" , en_uzun);

        return 0;

}