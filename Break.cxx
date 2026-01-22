//Made By Mayur
#include <stdio.h>
int main()
{
  while (1) {
  	int num;
  	printf(" Enter Any Positive Value \n 》");
  	// This Dialoge will Appear on screen 
  	scanf("%d",&num);
  	//This will Store Value
  	
  	if (num <= 0){ // When the loop hits negative value this loop will stop
  	break;
  	//This will be put terminator out from the loop
  	}
  	if ( (num % 2) != 0){ //When The remainder of the num is not 0 Then Continue The Statement
  	 continue;
  	}
  	printf("   %d\n\n",num);
  	//and this even value will not print on screen
  }
}