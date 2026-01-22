//Made By Mayur
#include <stdio.h>
int main()
{
  //Lets Make A program that we type a num then program say the month
  int num; // To Store The value
  printf("  Enter Any Month Number \n  From 1 to 12 \n  》");
  scanf("%d",&num);
  //To print and store the function
  // Now we use switch statement
  switch (num) {
  	case 1:
  	printf("  The Month is January!!");
  	break;
  	
  	case 2:
  	printf("  The Month is February!!");
  	break;
  	
  	case 3:
  	printf("  The Month is March!!");
  	break;
  	
  	case 4:
  	printf("  The Month is April!!");
  	break;
  	
  	case 5:
  	printf("  The Month is May!!");
  	break;
  	
  	case 6:
  	printf("  The Month is June!!");
  	break;
  	
  	case 7:
  	printf("  The Month is July!!");
  	break;
  	
  	case 8:
  	printf("  The Month is August!!");
  	break;
  	
  	case 9:
  	printf("  The Month is September!!");
  	break;
  	
  	case 10:
  	printf("  The Month is Octomber!!");
  	break;
  	
  	case 11:
  	printf("  The Month is November!!");
  	break;
  	
  	case 12:
  	printf("  The Month is December!!");
  	break;
  	
  	default:
  	printf("  You Entered Invalid Number !!");
  	break;
  }
  return 0;
}