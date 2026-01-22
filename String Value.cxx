//Made By Mayur
#include <stdio.h>
int main()
{
  char str[20];
  //char variable can store string value it stores only 20 Character
  printf("Enter Your Name : ");
  scanf("%s",str);
  //Store And Print The Value
  printf("%s",str);
  //This Will Print only One Word
 fgets(str, sizeof(str), stdin);
 // Here Print Many Words 
}