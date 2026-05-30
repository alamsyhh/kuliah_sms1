#include <stdio.h>

// Fungsi untuk menghitung jumlah kata dengan pointer
int hitungKata(char *kalimat) {
    int jumlah = 0;
    int diKata = 0;

    while (*kalimat != '\0') {
        if (*kalimat == ' ' || *kalimat == '\n' || *kalimat == '\t') {
            diKata = 0;  // keluar dari kata
        } else if (diKata == 0) {
            diKata = 1;  // mulai kata baru
            jumlah++;
        }
        kalimat++; // pindah ke karakter berikutnya
    }

    return jumlah;
}

// Fungsi untuk membuat huruf pertama tiap kata jadi huruf besar (manual)
void kapitalAwal(char *kalimat) {
    int awal = 1;

    while (*kalimat != '\0') {
        if (awal && *kalimat >= 'a' && *kalimat <= 'z') {
            *kalimat = *kalimat - 32;  // ubah ke huruf besar (A–Z = a–z - 32)
            awal = 0;
        } else if (*kalimat == ' ') {
            awal = 1;
        }
        kalimat++;
    }
}

int main() {
    char kalimat[200];

    printf("Masukkan sebuah kalimat: ");
    gets(kalimat);  

    // Hitung jumlah kata
    int jumlah = hitungKata(kalimat);
    printf("\nJumlah kata: %d\n", jumlah);

    // Ubah huruf pertama tiap kata jadi huruf besar
    kapitalAwal(kalimat);
    printf("Kalimat setelah huruf pertama kapital:\n%s\n", kalimat);

    return 0;
}
