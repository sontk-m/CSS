//Made By Mayur
#include <stdio.h>
int main()
{ 
   int num;
   printf("  Enter Any Value to You To\n  Create Multiplication \n  Table!! \n  》");
   scanf("%d",&num);
  // Now We Create A Program that Give Multiplication Table Reverve
  for (int i=10;i>=1;i--){
  	int result = i * num;
  	printf("  • %d × %d =%d\n",num,i,result);
  }
}