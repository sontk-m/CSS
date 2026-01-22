//Made By Mayur
#include <stdio.h>
  // Now we will use the return statement
  // returnType FunctionName() {
  //	...
  //	...
//   }
  //Now We Will See The Example
  int addNumbers(int num1,int num2) { // Lets create 
  	int sum = num1 + num2; // Add two value
  	return sum;
  	//To return type  value
  }
  
  int main () { // To create Main element
  
  	int result = addNumbers(8,9); // To Give Value
  	printf("  Result = %d",result);     // To Print The Result
  	
  	
  	return 0;
  }