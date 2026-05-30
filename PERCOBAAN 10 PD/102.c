#include <stdio.h>

struct waktu {
    int jam;
    int menit;
    int detik;
};

int main() {
    struct waktu w1, w2, selisih;

    printf("Masukkan waktu 1 (hh:mm:ss): ");
    scanf("%d:%d:%d", &w1.jam, &w1.menit, &w1.detik);
    printf("Masukkan waktu 2 (hh:mm:ss): ");
    scanf("%d:%d:%d", &w2.jam, &w2.menit, &w2.detik);

    if (w2.detik < w1.detik) {
        w2.detik += 60;
        w2.menit -= 1;
    }
    selisih.detik = w2.detik - w1.detik;

    if (w2.menit < w1.menit) {
        w2.menit += 60;
        w2.jam -= 1;
    }
    selisih.menit = w2.menit - w1.menit;

    selisih.jam = w2.jam - w1.jam;

    printf("\nSelisih waktu: %d jam %d menit %d detik\n",
           selisih.jam, selisih.menit, selisih.detik);

    return 0;
}
