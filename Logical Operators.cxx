//Made By Mayur
#include <stdio.h>
int main()
{
  // Lets See Logical Operators
  // 1. AND    &&   It true only when both operations are true
  // 2. OR       ||    It true when any one operator are true
  // 3. NOT.     !    It true when operation is false
  
  
  // Lets Try and opertor
  int age = 18;
  double height = 6.3;
  bool r = (age >= 18) && (height > 6.0);
  printf("%d",r);
}