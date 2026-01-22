//Made By Mayur
#include <stdio.h>
int main()
{
  for (int i = 1; i <= 5; i++) {
  	
  	if (i == 3){ // Here when the loop in value 3 the code will execute and this code not print element so value 3 is not print in the output
  	continue;
  // This will Continue the loop
  	}
  	// this value will be print on output
  	printf("   %d\n\n",i);
  }
}