//Made By Mayur
#include <stdio.h>
//Lets See Diffrence Between Local Variable And Global Variable
 // When The Code Creates Inside The Block We Can Access In Any Block, Hence It is Called Local Variable
 
// Hence We use int to return an integer value
int addNum(int num1,int num2){
	int result = num1 + num2;
	// Hence Result Calculate The Addition of the Two Numbers
	
  return result;
  //Hence The Result Will Return
  
}



  int main()
  {
  	int sum = addNum(5,6);
  
  printf( "Result = %d",sum);
  //Hence We Access The Result Variable in Only That  Block
  //Hence print the calculated value 
  
}