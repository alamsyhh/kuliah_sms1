#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    int data[n];

    // Input data
    for(i = 0; i < n; i++) {
        printf("Masukkan data ke-%d: ", i + 1);
        scanf("%d", &data[i]);
    }

    // Proses pengurutan ascending
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(data[i] > data[j]) {
                temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }

    // Tampilkan hasil urutan
    printf("\nData setelah diurutkan (ascending):\n");
    for(i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}
