//Made By Mayur
#include <stdio.h> 
// C Studio Type Header File
#include <ctype.h>
// Character Type Header File
int main()
{
   char alpha = 'm';
   char upper = toupper(alpha);
   printf("\n  %c",upper);
   
   char lower = tolower(upper);
   printf("\n  %c",lower);
}