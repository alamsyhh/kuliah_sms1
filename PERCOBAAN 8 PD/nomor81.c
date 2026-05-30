#include <stdio.h>
#include <string.h>

void strsisip(char *sumber, const char *sisipan, int posisi) {
    char hasil[100];

    strncpy(hasil, sumber, posisi);          
    hasil[posisi] = '\0';                    
    strcat(hasil, sisipan);                  
    strcat(hasil, sumber + posisi);          
    strcpy(sumber, hasil);                   
}

int main() {
    char teks[100] = "salah orang";
    printf("Sebelum disisipkan: %s\n", teks);

    strsisip(teks, "se", 6);

    printf("Setelah disisipkan: %s\n", teks);
    return 0;
}
