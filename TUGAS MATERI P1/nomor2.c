#include <stdio.h>

int main () {

    float harga1 =2125000, harga2 = 950000, harga3 = 1100000;
    float diskon1 = 0.15, diskon2 = 0.05, diskon3 = 0.08;


    float jumlah1 = harga1 - (harga1*diskon1);
    float jumlah2 = harga2 - (harga2*diskon2);
    float jumlah3 = harga3 - (harga3*diskon3);

    printf("No Nama barang\t\tHarga\tDiskon\tJumlah\n");
    printf("1.Intel Core I7 4770\t%.0f\t15%%\t%.0f\n",harga1,jumlah1);
    printf("2.RAM DDR4 8GB 2666 Mhz\t%.0f\t5%%\t%.0f\n",harga2,jumlah2);
    printf("3.Motherboard H410 ASUS\t%.0f\t8%%\t%.0f\n",harga3,jumlah3);

    float total = jumlah1 + jumlah2 + jumlah3;
    printf("\nTotal Harga yang harus dibayar : %.0f",total);

return 0;
}