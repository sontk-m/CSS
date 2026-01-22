//Made By Mayur
#include <stdio.h>
//Lets See Diffrence Between Local Variable And Global Variable
int result; // When The Code Creates Outside The Block We Can Access In Any Block, Hence It is Called Global Variable)

void addNum(int num1,int num2){
	result = num1 + num2;
	// Hence Result Calculate The Addition of the Two Numbers
}



  int main()
  { addNum(5,6);
  printf( "Result = %d",result);
  //Hence We Access The Result Variable in Another Block
  //Hence print the calculated value 
  
  
}