//Made By Mayur
#include <stdio.h>
int multiNum(int num1,int num2);
int main()
{
    int result = multiNum (8,9);
    printf("The Result is %d",result);
}

int multiNum(int num1,int num2) {
int total = num1 * num2;
return total;
printf("After The Return");
}