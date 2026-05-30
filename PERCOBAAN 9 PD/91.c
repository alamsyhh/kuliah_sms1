#include <stdio.h>

int main() {
    float data[12] = {3.5, 1.2, 4.8, 2.9, 0.7, 9.1, 6.3, 5.0, 8.8, 7.2, 4.0, 2.3};
    float *p = data, temp;
    int i, j;

    printf("Data sebelum diurutkan:\n");
    for (i = 0; i < 12; i++)
        printf("%.2f ", *(p + i));

    for (i = 0; i < 11; i++) {
        for (j = i + 1; j < 12; j++) {
            if (*(p + i) > *(p + j)) {
                temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }

    printf("\n\nData setelah diurutkan (ascending):\n");
    for (i = 0; i < 12; i++)
        printf("%.2f ", *(p + i));

    printf("\n");
    return 0;
}
