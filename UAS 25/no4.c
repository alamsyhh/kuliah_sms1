#include <stdio.h>

int main() {
    char kalimat[200];
    char *p = kalimat; // Pointer menunjuk ke awal kalimat
    int tokenCount = 1;

    printf("Masukkan kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin); // Baca 1 baris

    // Loop selama pointer *p belum menunjuk ke akhir string ('\0')
    while (*p != '\0') {
        
        // 1. Lewati spasi di awal
        while (*p == ' ' || *p == '\t' || *p == '\n') {
            p++;
        }

        // 2. Jika sudah akhir string, hentikan
        if (*p == '\0') {
            break;
        }

        // 3. Cetak "Token x: "
        printf("Token %d: ", tokenCount++);

        // 4. Cetak karakter kata sampai ketemu spasi lagi
        while (*p != ' ' && *p != '\t' && *p != '\n' && *p != '\0') {
            putchar(*p); // Cetak karakter
            p++;         // Geser pointer
        }
        printf("\n"); // Baris baru setelah 1 token
    }
    return 0;
}