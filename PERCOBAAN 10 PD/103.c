#include <stdio.h>

struct tanggal {
    int tgl;
    int bln;
    int thn;
};

int main() {
    struct tanggal t1, t2;
    int selisih_hari, selisih_bulan, selisih_tahun;

    printf("Tanggal 1 : ");
    scanf("%d-%d-%d", &t1.tgl, &t1.bln, &t1.thn);

    printf("Tanggal 2 : ");
    scanf("%d-%d-%d", &t2.tgl, &t2.bln, &t2.thn);

    // Hitung selisih sederhana antar tanggal
    if (t2.tgl < t1.tgl) {
        t2.tgl = t2.tgl + 30;  // anggap rata-rata 30 hari per bulan
        t2.bln = t2.bln - 1;
    }
    selisih_hari = t2.tgl - t1.tgl;

    if (t2.bln < t1.bln) {
        t2.bln = t2.bln + 12;
        t2.thn = t2.thn - 1;
    }
    selisih_bulan = t2.bln - t1.bln;
    selisih_tahun = t2.thn - t1.thn;

    printf("\nSelisih = %d tahun %d bulan %d hari\n",
           selisih_tahun, selisih_bulan, selisih_hari);

    return 0;
}
