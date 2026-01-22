//Made By Mayur
#include <stdio.h>
int main()
{
  // Now we will Create the Program for calculate weekdays
  int day;
  printf("Enter Any Number from 1 to 7!!\n》");
  scanf("%d",&day);
  switch (day) {
  	case 2:
  	case 3:
  	case 4:
  	case 5:
  	case 6:
  	printf("\n The Day is Weekday");
  	break;
  	
  	case 1:
  	case 7:
  	printf("\n The Day is Weekend");
  	break;
  	
  	default:
  	printf("\n You Entered Invalid Number");
  }
  
  	// When The Case Value Will be entered the case will be executed and the program will run
  	printf("\n  The Program will be Completed Succesfully♡");
}