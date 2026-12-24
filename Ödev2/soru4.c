#include <stdio.h>

int main() {

    char metin[151];
    char kelime[151];
    char kelimeler[151][151];
    char gecici[151];

    int frekans[151] = {0};
    int toplam = 0, farkli = 0;
    int i, j, k, t;
    int bulundu, en_cok;

    printf("Metni giriniz: ");
    fgets(metin, 151, stdin);

    // Satir sonunu kaldirma
    i = 0;
    while(metin[i] != '\0') {
        if(metin[i] == '\n') {
            metin[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;

    // Kelimeleri ayirma
    while(metin[i] != '\0') {

        while(metin[i] == ' ') {
            i++;
        }

        if(metin[i] == '\0') {
            break;
        }

        j = 0;

        while(metin[i] != ' ' && metin[i] != '\0') {

            if(metin[i] >= 'A' && metin[i] <= 'Z') {
                kelime[j] = metin[i] + 32;
            }
            else {
                kelime[j] = metin[i];
            }

            j++;
            i++;
        }

        kelime[j] = '\0';
        toplam++;

        bulundu = 0;

        // Kelime daha once var mi?
        for(k = 0; k < farkli; k++) {

            t = 0;

            while(kelimeler[k][t] == kelime[t] && kelime[t] != '\0') {
                t++;
            }

            if(kelimeler[k][t] == '\0' && kelime[t] == '\0') {

                frekans[k]++;
                bulundu = 1;
                break;
            }
        }

        // Yeni kelimeyse listeye ekle
        if(bulundu == 0) {

            t = 0;

            while(kelime[t] != '\0') {
                kelimeler[farkli][t] = kelime[t];
                t++;
            }

            kelimeler[farkli][t] = '\0';

            frekans[farkli] = 1;
            farkli++;
        }
    }

    // Alfabetik siralama
    for(i = 0; i < farkli - 1; i++) {

        for(j = i + 1; j < farkli; j++) {

            k = 0;

            while(kelimeler[i][k] == kelimeler[j][k] && kelimeler[i][k] != '\0') {
                k++;
            }

            if(kelimeler[i][k] > kelimeler[j][k]) {

                t = 0;

                while(kelimeler[i][t] != '\0') {
                    gecici[t] = kelimeler[i][t];
                    t++;
                }
                gecici[t] = '\0';

                t = 0;

                while(kelimeler[j][t] != '\0') {
                    kelimeler[i][t] = kelimeler[j][t];
                    t++;
                }
                kelimeler[i][t] = '\0';

                t = 0;

                while(gecici[t] != '\0') {
                    kelimeler[j][t] = gecici[t];
                    t++;
                }
                kelimeler[j][t] = '\0';

                // Frekanslari da yer degistir
                t = frekans[i];
                frekans[i] = frekans[j];
                frekans[j] = t;
            }
        }
    }

    printf("\nToplam Kelime Sayisi: %d\n", toplam);
    printf("Farkli Kelime Sayisi: %d\n", farkli);

    printf("\nAlfabetik Kelime Listesi:\n");

    for(i = 0; i < farkli; i++) {
        printf("%s: %d\n", kelimeler[i], frekans[i]);
    }

    // En sik kullanilan kelime
    if(farkli > 0) {

        en_cok = 0;

        for(i = 1; i < farkli; i++) {

            if(frekans[i] > frekans[en_cok]) {
                en_cok = i;
            }
        }

        printf("\nEn Sik Kullanilan Kelime: %s\n",
               kelimeler[en_cok]);

        printf("Tekrar Sayisi: %d\n", frekans[en_cok]);
    }

    return 0;
}