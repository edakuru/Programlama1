#include <stdio.h>
int main () {

int toplam = 0;
int i;

for (i = 1000; i <= 2000; i++) {
    
    if (i % 2 == 0) {
        printf("%d " , i);
        toplam = toplam + i;
    }
}
printf("\nToplam: %d" , toplam);

return 0;
    
}