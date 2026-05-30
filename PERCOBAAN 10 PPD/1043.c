#include <stdio.h>
#include <string.h>

struct tanggal {
    int tgl;
    int bln;
    int thn;
};

struct orang {
    char nama[30];
    struct tanggal lahir;
};

int main() {
    struct orang siswa;

    strcpy(siswa.nama, "MUHAMMAD IHSAN");
    siswa.lahir.tgl = 10;
    siswa.lahir.bln = 8;
    siswa.lahir.thn = 1970;

    printf("Nama      : %s\n", siswa.nama);
    printf("Tgl Lahir : %d-%d-%d\n",
           siswa.lahir.tgl, siswa.lahir.bln, siswa.lahir.thn);

    return 0;
}
