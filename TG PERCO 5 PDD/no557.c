#include <stdio.h>

int main() {
    int i, j;
    long long faktorial;

    printf(" Tabel 10 Faktorial Pertama\n");
    printf("=============================\n");

    for (i = 1; i <= 10; i++) {
        faktorial = 1;
        for (j = 1; j <= i; j++) {
            faktorial *= j;
        }
    
        printf("%2d! = %10lld\n", i, faktorial);
    }

    return 0;
}
