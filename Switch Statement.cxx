//Made By Mayur
#include <stdio.h>
int main()
{
  // Now we are use the Switch Statement
  //first we make the input to store from user
  int day;
  printf("Enter Any Number from 1 to 7!!\n》");
  scanf("%d",&day);
  switch (day) {
  	case 1:
  	printf("\n The Day is Monday");
  	break;
  	
  	case 2:
  	printf("\n The Day is Tuesday");
  	break;
  	
  	case 3:
  	printf("\n The Day is Wednesday");
  	break;
  	
  	case 4:
  	printf("\n The Day is Thusday");
  	break;
  	
  	case 5:
  	printf("\n The Day is Friday");
  	break;
  	
  	case 6:
  	printf("\n The Day is Saterday");
  	break;
  	
  	case 7:
  	printf("\n The Day is Sunday");
  	break;
  	
  	default:
  	printf("\n You Entered Invalid Number");
  }
  
  	// When The Case Value Will be entered the case will be executed and the program will run
  	printf("\n  The Program will be Completed Succesfully♡");
}