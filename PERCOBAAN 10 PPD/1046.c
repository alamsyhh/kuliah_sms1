#include <stdio.h>
#include <string.h>

struct mahasiswa {
    char nama[25];
    int umur;
};

int main() {
    struct mahasiswa mhs[3];
    int i;

    strcpy(mhs[0].nama, "ALBERT");
    mhs[0].umur = 18;

    strcpy(mhs[1].nama, "BENNY");
    mhs[1].umur = 19;

    strcpy(mhs[2].nama, "CHARLES");
    mhs[2].umur = 20;

    printf("Data Mahasiswa:\n");
    for (i = 0; i < 3; i++)
        printf("%d. %s (%d tahun)\n", i + 1, mhs[i].nama, mhs[i].umur);

    return 0;
}
