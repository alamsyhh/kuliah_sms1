#include <stdio.h>

int main () {

int harga1 = 700000;
int harga2 = 380000;
int harga3 = 800000;

float diskon1 = 0.05;
float diskon2 = 0.1;
float diskon3 = 0.08;

/* setelah diskon */
int jumlah1 = harga1 - (harga1*diskon1);
int jumlah2 = harga2 - (harga2*diskon2);
int jumlah3 = harga3 - (harga3*diskon3);

printf("----------------------------------------------\n");
printf("No|Nama barang\t\t|Harga\t|Diskon\t|Jumlah\n");
printf("1.|CPU 850Mhz\t\t|%d\t|5%%\t|%d\n",harga1,jumlah1);
printf("2.|RAM 128 MHz\t\t|%d\t|10%%\t|%d\n",harga2,jumlah2);
printf("3.|Motherboard PIII\t|%d\t|8%%\t|%d\n",harga3,jumlah3);
printf("----------------------------------------------");

int total = jumlah1 + jumlah2 + jumlah3;
printf("\nTotal Harga yang harus dibayar : %d",total);

return 0;
}
