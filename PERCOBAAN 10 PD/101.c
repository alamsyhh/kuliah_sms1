#include <stdio.h>

struct tanggal {
    int tgl;
    int bln;
    int thn;
};

int main() {
    struct tanggal hari_ini, besok;
    int jumlah_hari;

    printf("Masukkan tanggal hari ini (dd mm yyyy): ");
    scanf("%d %d %d", &hari_ini.tgl, &hari_ini.bln, &hari_ini.thn);

    // Menentukan jumlah hari dalam bulan
    switch (hari_ini.bln) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            jumlah_hari = 31;
            break;
        case 4: case 6: case 9: case 11:
            jumlah_hari = 30;
            break;
        case 2:
            if ((hari_ini.thn % 400 == 0) || (hari_ini.thn % 4 == 0 && hari_ini.thn % 100 != 0))
                jumlah_hari = 29;
            else
                jumlah_hari = 28;
            break;
        default:
            jumlah_hari = 0;
    }

    besok = hari_ini;
    besok.tgl++;

    if (besok.tgl > jumlah_hari) {
        besok.tgl = 1;
        besok.bln++;
        if (besok.bln > 12) {
            besok.bln = 1;
            besok.thn++;
        }
    }

    printf("Tanggal : %02d-%02d-%04d\n", hari_ini.tgl, hari_ini.bln, hari_ini.thn);
    printf("Besok Tanggal: %02d-%02d-%04d\n", besok.tgl, besok.bln, besok.thn);

    return 0;
}
