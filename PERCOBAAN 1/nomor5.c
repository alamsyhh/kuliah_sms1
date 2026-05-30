#include <stdio.h>
int main (){

    int fahrenheit;
    int celcius = 100;
    fahrenheit = (celcius*9/5) + 32;
    printf("Hasil konversi suhu dari Celcius ke Fahrenheit adalah %d derajat celcius = %.d derajat fahrenheit ",celcius,fahrenheit);

    return 0;
}