//Made By Mayur
#include <stdio.h>
int main()
{
  // we know the address of the variable
  //int abc;
  //Here space can store value in ram with form of address
  //we can access address with the use of & symbol lets try this
  int age = 25;
  // First we declare the variable
  printf("\t%p ",&age);
  //here we can see the address of the with the use of pointers (%p) and the & with the name age 
  int* ptr = &age;
  *ptr = 31;
  //change the value
  printf("\n\t address = %p",ptr);
  // here copy the value of pointer and ptr stores the address of the var
  printf("\n\t value = %d",*ptr);
  // here prints the value and *ptr will visible the value of variable
  // so we see the comman mistakes
  // 1   ptr = number         invalid
  // 2   *ptr = &number      invalid
  // 3   ptr = &number        valid
  // 4   *ptr = number        valid
}