#include <stdio.h>

int main() {
    int data[50], i, j, n, temp;

    printf("Masukkan jumlah data : ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Data ke-%d : ", i + 1);
        scanf("%d", &data[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (data[i] > data[j]) {
                temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }

    printf("\nData setelah diurutkan (ascending): ");
    for (i = 0; i < n; i++)
        printf("%d ", data[i]);

    printf("\n");
    return 0;
}
