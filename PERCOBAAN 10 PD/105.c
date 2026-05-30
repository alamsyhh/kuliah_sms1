#include <stdio.h>
#include <string.h>

int main() {
    char kalimat[200];
    int hitung[26] = {0};   // indeks 0 = A, 1 = B, ... 25 = Z
    int i;

    printf("Masukkan kalimat: ");
    gets(kalimat);

    // Hitung kemunculan huruf A–Z (besar/kecil)
    for (i = 0; kalimat[i] != '\0'; i++) {
        if (kalimat[i] >= 'A' && kalimat[i] <= 'Z')
            hitung[kalimat[i] - 'A']++;
        else if (kalimat[i] >= 'a' && kalimat[i] <= 'z')
            hitung[kalimat[i] - 'a']++;
    }

    // Tampilkan jumlah setiap huruf
    for (i = 0; i < 26; i++)
        printf("Jumlah %c = %d\n", 'A' + i, hitung[i]);

    // Cek apakah semua huruf A–Z muncul
    for (i = 0; i < 26; i++) {
        if (hitung[i] == 0) {
            printf("TIDAK SEMPURNA\n");
            return 0;
        }
    }

    printf("SEMPURNA\n");
    return 0;
}
