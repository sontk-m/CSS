//Made By Mayur
#include <stdio.h>
int main()
{
  int num[5] = {1,3,5,7,9};
  for (int i=0;i<5;++i) {
  	printf("\t%d = %p\n",num[i],&num[i])
;  }
//we use to print number value %d to print address of num %p
printf("\n\n\tNow we see the second method\n");
// Now we use the second method to perform this task
for (int i=0;i<5;++i) {
  	printf("\t%d = %p\n",num[i],&num+i)
;  }
//here remember the value pf array
//  int num[5] = {1,3,5,7,9};
//       value   =  0 1 2 3 4 
//when we print first value we use direct
// printf("%p", num); here add 1st
//printf("%p", num+1); here add 2nd
//printf("%p", num+2); here add 3rd
//printf("%p", num+3); here add 4th
//printf("%p", num+4); here add 5th

return 0;
}