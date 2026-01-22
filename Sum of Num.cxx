//Made By Mayur
#include <stdio.h>
// Lets Learn About Recursion
// It means It will call itself
int sum(int n);
//Firstly We make variable
int main()
{ int num;
int result;
  printf("  Enter A Positive Integer \n  Value:  》");
  scanf("%d",&num);
  result = sum(num);
  printf("  Sum = %d\n",result);
  
}

int sum(int n) {
	if (n != 0){
	// Sum Function Call Itself
	return n + sum(n-1);
	
}
else {
	return n;
}
}