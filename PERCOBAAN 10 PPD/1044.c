#include <stdio.h>

struct bln {
    int jumlah;
    char nama[3];
};

int main() {
    int i;
    static struct bln bulan[12] = {
        {31, "Jan"}, {28, "Feb"}, {31, "Mar"}, {30, "Apr"},
        {31, "Mei"}, {30, "Jun"}, {31, "Jul"}, {31, "Agu"},
        {30, "Sep"}, {31, "Okt"}, {30, "Nov"}, {31, "Des"}
    };

    printf("Jumlah hari setiap bulan:\n");
    for (i = 0; i < 12; i++)
        printf("%s : %d hari\n", bulan[i].nama, bulan[i].jumlah);

    return 0;
}
