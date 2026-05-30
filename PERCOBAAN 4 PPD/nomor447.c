#include <stdio.h>
int main()
{
   int  valid_operator = 1;
   char  operator;
   float  bil1, bil2, hasil;

   printf("Masukkan 2 bilangan dan sebuah operator.\n\n");
   printf("Dengan format:\n\n");
   printf("= bilangan-1 operator bilangan-2\n\n");
   printf("= ");

   scanf("%f %c %f", &bil1, &operator, &bil2);

   switch(operator) {
      case '*': hasil = bil1 * bil2; break;
      case '/': hasil = bil1 / bil2; break;
      case '+': hasil = bil1 + bil2; break;
      case '-': hasil = bil1 - bil2; break;
      default : valid_operator = 0;
   }
   if(valid_operator) {
      printf("\nHasil perhitungan\n\n");
      printf("%g %c %g = %g\n",bil1,operator,bil2,hasil);
   } else {
      printf("\nOperator SALAH!\n");
      printf("\nGunakan operator +, -, / dan * saja!");
   }

return 0;
}