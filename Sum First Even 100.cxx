//Made By Mayur
#include <stdio.h>
int main(){
  // Lets Find Out The Sum Of First 100 Numbers
  int sum = 0;
  // declare a variable
  for(int i=2;i<=100;i=i+2){
  sum = sum + i;
  // Here Note Down
  // The Value of sum is plus with the for loop value 
  // The Loop Value Increases By One
  // sum = 0 + 1
  // 1 = 1 + 2
  // 3 = 3 + 3
  // 6 = 7 + 4
  // And So On Mainwhile i value is 100
  }
  printf("%d",sum);
  return 0;
}