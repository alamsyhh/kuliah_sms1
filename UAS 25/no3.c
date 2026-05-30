// file: uas3_caesar.c
#include <stdio.h>
#include <string.h>

// Fungsi untuk enkripsi (geser +3)
void enkripsi(char *t){
    while (*t) {
        if (*t >= 'A' && *t <= 'Z')
            *t = ((*t - 'A' + 3) % 26) + 'A';
        else if (*t >= 'a' && *t <= 'z')
            *t = ((*t - 'a' + 3) % 26) + 'a';
        t++;    // pindah ke karakter berikutnya
    }
}

// Fungsi untuk dekripsi (geser -3)
void dekripsi(char *t){
    while (*t) {
        if (*t >= 'A' && *t <= 'Z')
            *t = ((*t - 'A' - 3 + 26) % 26) + 'A';
        else if (*t >= 'a' && *t <= 'z')
            *t = ((*t - 'a' - 3 + 26) % 26) + 'a';
        t++;    // pointer maju
    }
}

int main() {
    char teks[500];

    printf("Masukkan kalimat: ");
    scanf("     %[^\n]", teks);   // input 1 kalimat (PD1 style)

    // Salin teks ke variabel lain
    char s1[500];
    strcpy(s1, teks);

    // Enkripsi
    enkripsi(s1);
    printf("Enkripsi : %s\n", s1);

    // Dekripsi (kembali ke semula)
    dekripsi(s1);
    printf("Dekripsi: %s\n", s1);

    return 0;
}
