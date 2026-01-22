//Made By Mayur
#include <stdio.h>
int main()
{
  // Today we will See The While Loop
  // Firstly we Create Multiplication Table
  int count = 1;
  int num;
  printf(" Enter Any Number want to\n  Multiplication Table\n  》");
  scanf("%d",&num);
  int square = num * num;
  int cube = num * square;
  printf("\n\n  The Square  \n  》 %d\n",square);
  printf("\n  The Cube \n  》 %d\n\n",cube);
  printf("  The Table of The Number  \n");
  while (count <= 10) //The While Loop Will Execute
   {
      int result = num * count;
  	printf("  •  %d  ×  %d  = %d\n",num,count,result);
  	//Prints Dialoge
      //Prints Value
  	 	count = count +1;
  	 	//Add plus one value
  	
  	
  }
  return 0;
}