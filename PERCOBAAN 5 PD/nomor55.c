#include <stdio.h>

int main() {
    int max;
    printf("Masukkan nilai maksimum: ");
    scanf("%d", &max);

    printf("Bilangan prima sampai %d adalah:\n", max);

    for (int i = 2; i <= max; i++) {
        int prima = 1; 
        for (int j = 2; j < i; j++) {
            if (i % j == 0) { 
                prima = 0;    
                break;        
            }
        }
        if (prima == 1) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
