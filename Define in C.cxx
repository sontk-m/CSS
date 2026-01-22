//Made By Mayur
#include <stdio.h>

  #define pi 3.1415
  # define circleArea(r) ( pi * (r) * (r))
  #define recArea(l,b) ((l)* (b))
  //define the variable pi
  //hence fiest we declare then we use any time or multi time
  int main()
{ 
	int input;
    double radius, len, bre, res, ans;
	printf("  Enter 1 for calculate \n  Circle Area\n  Enter 2 for calculate\n  Rectangle Area\n  Now Enter Your Value 》");
scanf("%d",&input);
switch (input) {
case 1 :
	printf("  Now Enter The Radius Of\n  Circle = ");
	scanf("%lf",&radius);
	ans = circleArea(radius);
	printf("\n\n  Area of The Circle is\n  =%.2lf",ans);
	//print the variable
	break;
	
	case 2:
	printf("  Enter the Value of Lenth \n   = ");
	scanf("%lf",&len);
	printf("  Enter the Value of Breadth\n   = ");
	scanf("%lf",&bre);
	res = recArea(len,bre);
	printf("\n\n  Area of The Reactangle is \n  = %.2lf",res);
	break;
	
	default:
  	printf("\n\n  You Entered Invalid Number");
}
printf("\n\n\n  The Program will be \n  Completed Succesfully ♡\n  ");

return 0;
  
}