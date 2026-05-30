#include <stdio.h>
#include <string.h>

struct mahasiswa {
    char nama[25];
    int umur;
};

int main() {
    struct mahasiswa mhs1, *ptr;

    ptr = &mhs1;

    strcpy(ptr->nama, "ALEXANDER");
    ptr->umur = 19;

    printf("Nama Mahasiswa : %s\n", ptr->nama);
    printf("Umur           : %d\n", ptr->umur);

    return 0;
}
