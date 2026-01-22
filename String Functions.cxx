//Made By Mayur
#include <stdio.h>
#include <string.h>
int main()
{
  char language[] = "C language";
  printf("\t%s", language);
  // Make and Print The String
  
  printf("\n\tLenth : %zu strlen",strlen(language));
  // The strlen or Sring Lenth Function is execute string lenth and print the total characters %zu is the return value
  
  // the strcpy function is the option to copy one string to another variable
  char food[] = "pizza strcpy";
  char bestFood[strlen(food)];
  strcpy(bestFood,food);
  printf("\n\t%s",bestFood);
  
  // Now we use the strcat or string cut cantination function is use to join variables
  char text1[10] = "Hello!";
  char text2[10] = "brother";
  strcat(text1,text2);
  printf("\n\t%s strcat",text1);
  
  //Now we use the strcmp ro string comparison function is the  function to compare the variables 
  char a[] = "abcd";
  char b[] = "efgh";
  int result = strcmp(a,b);
  printf("\n\t%d strcmp",result);
  return 0;
}