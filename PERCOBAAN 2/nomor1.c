//2.5.1 
#include <stdio.h>

int main (){
    int fahrenheit,celcius;

    printf("Masukkan derajat Fahrenheit : ");
    scanf("%i",&fahrenheit);

    celcius =(fahrenheit-32)*5/9;

    printf("%i derajat Fahrenheit adalah = %i derajat Celcius",fahrenheit,celcius);


    return 0;
}