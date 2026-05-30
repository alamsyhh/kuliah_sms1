#include <stdio.h>

int main() {
    char matriks[12][12];
    char *p = &matriks[0][0];
    int i, j;

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            if (i == j || i + j == 11)
                *(p + i * 12 + j) = 'X';
            else
                *(p + i * 12 + j) = ' ';
        }
    }

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++)
            printf("%c", *(p + i * 12 + j));
        printf("\n");
    }

    return 0;
}
