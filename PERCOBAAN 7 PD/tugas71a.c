#include <stdio.h>
int main() {
    int data[2][8] = {
        {1, 2, 3, 4, 5, 6, 7, 8},
        {7, 8, 4, 2, 9, 3, 1, 6}
    };
    int arr[16];
    int i, j, k = 0, temp;
    float jumlah = 0, rata, median;

    // tampilkan data
    printf("Data dalam tabel:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            printf("%d| ", data[i][j]);
            arr[k++] = data[i][j]; // simpan ke array 1 dimensi juga
        }
        printf("\n");
    }

    // tampilkan angka genap
    printf("\nAngka genap: ");
    for (i = 0; i < 16; i++) {
        if (arr[i] % 2 == 0)
            printf("%d ", arr[i]);
    }
    printf("\n");

    // cari angka terbesar
    int max = arr[0];
    for (i = 1; i < 16; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    printf("Angka terbesar: %d\n", max);

    // urutkan dari kecil
    for (i = 0; i < 16 - 1; i++) {
        for (j = i + 1; j < 16; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Urutan dari kecil: ");
    for (i = 0; i < 16; i++) printf("%d ", arr[i]);
    printf("\n");

    // hitung rata-rata
    for (i = 0; i < 16; i++) jumlah += arr[i];
    rata = jumlah / 16;
    printf("Rata-rata: %.2f\n", rata);

    // nilai tengah
    median = (arr[7] + arr[8]) / 2.0;
    printf("Nilai tengah: %.2f\n", median);

    return 0;
}
