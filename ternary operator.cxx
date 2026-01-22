//Made By Mayur
#include <stdio.h>
int main()
{
  // Lets use the ternery operator
  //ternary operator as written as follows
  // test_condition ? expression1 : expression2;
  // Lets use it
   char o = '+';
    int num1 = 8;
    int num2 = 7;
    int result =  (o == '+') ? (num1 + num2) : (num1 - num2);
  // this is ternary operator
    printf("%d",result);
  return 0;
}