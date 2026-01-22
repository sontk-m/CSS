//Made By Mayur
#include <stdio.h>
int main()
{
  while(1) {
  	int num;
  	printf("  Enter Any Value!!\n  》");
  	scanf("%d",&num);
  	
  	if (((num%2) == 0)&& num< 0){
  	printf("\n  You Have Entered The Negative Even Value........\n\n\n");
  	
	}
  
  	if (num<0) {
  		printf("\n  You Have Entered \n  A Negative Value\n\n\n");
  		
  	}
  	
  	if (num>0) {
      printf("\n  You Have Entered\n  A Positive Value\n\n\n");
      
  	}
  	
  }
  	
}