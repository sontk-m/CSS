//Made By Mayur
#include <stdio.h>
//we build the program that build square of any number
int* addNum(int* num1, int* num2, int* sum){
	
	//we creates the pointer values
	*sum = *num1 + *num2;
	//Now we add the values * in pointer gives orignal value
	return sum;
}


int main()
{ 
 int number1 = 13;
 int number2 = 13;
 int sum;
 int* result =  addNum(&number1,&number2, &sum);
 // & Stores in ptr value return value stores in addNum and it store in result to calculate and print ans
 printf("result is %d",*result);
 // here print the ans
  
}