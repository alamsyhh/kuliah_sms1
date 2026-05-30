#include <stdio.h>
#include <string.h>

int main() {
    char teks[100], bersih[100];
    int i, j = 0, panjang, palindrom = 1;

    printf("Kalimat : ");
    gets(teks);

    // hapus spasi dan ubah ke huruf besar manual
    for (i = 0; teks[i] != '\0'; i++) {
        if (teks[i] != ' ') {
            // ubah huruf kecil ke besar
            if (teks[i] >= 'a' && teks[i] <= 'z')
                bersih[j++] = teks[i] - 32;
            else
                bersih[j++] = teks[i];
        }
    }
    bersih[j] = '\0';

    panjang = strlen(bersih);
    for (i = 0; i < panjang / 2; i++) {
        if (bersih[i] != bersih[panjang - 1 - i]) {
            palindrom = 0;
            break;
        }
    }

    if (palindrom)
        printf("Termasuk PALINDROM\n");
    else
        printf("Bukan PALINDROM\n");

    return 0;
}
