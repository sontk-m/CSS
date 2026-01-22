//Made By Mayur
#include <stdio.h>
#include <math.h>
int main()
{ // We Create A Num Variable
  int sqr = 25;
  int cub = 27;
  // Hence Print Square Root of This Value
  printf("Square Root = %.2lf\n\n",sqrt(sqr));
  
    // Hence Print Cube Root of This Value
  printf("Cube Root = %.2lf",cbrt(cub));
  
    // Hence Print Custom Power of This Value
    int num1 = 8;
    int num2 = 2;
    double result = pow(num1,num2);
  printf("\n\nPower = %.2lf",result);
  // Return None Value
  return 0;
}