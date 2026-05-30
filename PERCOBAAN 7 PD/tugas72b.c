#include <stdio.h>

int main() {
    int tanggal, bulan, tahun;
    int kode_bulan, kode_hari;
    char nama_hari[7][10] = {"Sabtu", "Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat"};

    printf("Masukkan tanggal (dd-mm-yy): ");
    scanf("%d-%d-%d", &tanggal, &bulan, &tahun);

    // Tabel kode bulan
    switch(bulan) {
        case 1: kode_bulan = (tahun % 4 == 0) ? 0 : 1; break; // Januari
        case 2: kode_bulan = (tahun % 4 == 0) ? 3 : 4; break; // Februari
        case 3: kode_bulan = 4; break; //Maret
        case 4: kode_bulan = 0; break; //April
        case 5: kode_bulan = 2; break; //Mei
        case 6: kode_bulan = 5; break; //Juni
        case 7: kode_bulan = 0; break; //Juli
        case 8: kode_bulan = 3; break; //Agustus
        case 9: kode_bulan = 6; break; //September
        case 10: kode_bulan = 1; break; //Oktober
        case 11: kode_bulan = 4; break; //November
        case 12: kode_bulan = 6; break; //Desember
        default:
            printf("Bulan tidak valid!\n");
            return 0;
    }

    // Rumus kode hari
    kode_hari = (tanggal + kode_bulan + tahun + (tahun / 4)) % 7;

    printf("Tanggal tersebut adalah hari %s.\n", nama_hari[kode_hari]);

    return 0;
}
