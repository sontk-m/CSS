//Made By Mayur
#include <stdio.h>
typedef struct Complex {
	//first we made struct 
	double real;
	double imagine;
	// define age and salery
}complex;
//you can directly access form here
//now you no need to write long variable direct write replace struct word

int main()
{
 // Now we create the struct. struct is basically store any data of indivisual person in same way, lets learn
 	complex c1 = {.real = 21.87, .imagine = 30};
 	complex c2 = {.real = 13.34, .imagine = 112.23};
 	//directly use complex
 	//assign some value
 	
 	complex sum;
 	sum.real = c1.real + c2.real;
 	sum.imagine = c1.imagine + c2.imagine;
 	// sum berween them
 	printf("\t Result is %.2lf + %.2lfi",sum.real, sum.imagine);
 	// print the result
 	return 0;
 	//return none value
 
 
 
}