
  //Made By Mayur
#include <stdio.h>
int main()
{
  // Hey Lets Learn Array
  // Array is written in form of below syntax
  //dataType ArrayName [arraySize];
  //Lets Learn how to array works
  // Let create a value and give name and difine num of value
  int age[5];
  printf("  Enter Any 5 Num You \n  want to print!!\n  》 ");
  // Let use with for loop
  for(int i=0;i<5;++i)  {
  	scanf("%d,",&age[i]);
    }
    printf("  You Entered Number This =");
for(int i=0;i<5;++i) {
  	printf("   %d,",age[i]);
 }
 return 0;
}
