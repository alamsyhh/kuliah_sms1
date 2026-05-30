#include <stdio.h>

// Data huruf A–E dalam bentuk 8x8
static int data_huruf[5][8][8] = {
    { // A
        {0,1,1,1,1,1,0,0},
        {0,1,0,0,0,1,0,0},
        {0,1,0,0,0,1,0,0},
        {1,1,1,1,1,1,1,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,0,1,0},
        {0,0,0,0,0,0,0,0}
    },
    { // B
        {1,1,1,1,1,1,0,0},
        {1,0,0,0,0,1,0,0},
        {1,0,0,0,0,1,0,0},
        {1,1,1,1,1,1,0,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,0,1,0},
        {1,1,1,1,1,1,1,0},
        {0,0,0,0,0,0,0,0}
    },
    { // C
        {0,1,1,1,1,1,0,0},
        {1,1,0,0,0,0,1,0},
        {1,0,0,0,0,0,0,0},
        {1,0,0,0,0,0,0,0},
        {1,0,0,0,0,0,0,0},
        {1,1,0,0,0,0,1,0},
        {0,1,1,1,1,1,0,0},
        {0,0,0,0,0,0,0,0}
    },
    { // D
        {1,1,1,1,1,0,0,0},
        {1,1,0,0,0,1,0,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,0,1,0},
        {1,1,0,0,0,1,0,0},
        {1,1,1,1,1,0,0,0},
        {0,0,0,0,0,0,0,0}
    },
    { // E
        {1,1,1,1,1,1,1,0},
        {1,0,0,0,0,0,0,0},
        {1,0,0,0,0,0,0,0},
        {1,1,1,1,1,1,0,0},
        {1,0,0,0,0,0,0,0},
        {1,0,0,0,0,0,0,0},
        {1,1,1,1,1,1,1,0},
        {0,0,0,0,0,0,0,0}
    }
};

// Fungsi untuk menampilkan huruf
void cetakHuruf(int *data) {
    int i, j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (*(data + i * 8 + j) == 1)
                printf("%c%c", 219, 219);  // karakter blok padat █
            else
                printf("  ");
        }
        printf("\n");
    }
}

int main() {
    int i;
    int salinan[5][8][8];   // array hasil copy
    int *asal = (int*)data_huruf;
    int *tujuan = (int*)salinan;

    // Proses copy menggunakan pointer
    for (i = 0; i < 5 * 8 * 8; i++) {
        *tujuan = *asal;
        tujuan++;
        asal++;
    }

    // Tampilkan hasil huruf A–E
    char huruf[] = {'A', 'B', 'C', 'D', 'E'};
    for (i = 0; i < 5; i++) {
        printf("\n============================\n");
        printf("   MENCETAK HURUF %c\n", huruf[i]);
        printf("============================\n");
        printf("\nData Asli:\n");
        cetakHuruf((int*)data_huruf[i]);
        printf("\nData Hasil Copy:\n");
        cetakHuruf((int*)salinan[i]);
        printf("\nTekan ENTER untuk lanjut...\n");
        fflush(stdin);
        getchar();
    }

    return 0;
}
