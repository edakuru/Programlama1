#include <stdio.h>

int main() {
    int n, i, yedek, kalan;

    printf("n sayisini giriniz: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {
        yedek = i;

            while (yedek != 0) {
                kalan = yedek % 10;
                printf("%d" , kalan);
                yedek = yedek / 10;
            }

        printf("\n");
    }

    return 0;
}