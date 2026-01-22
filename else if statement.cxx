//Made By Mayur
#include <stdio.h>
int main()
{
  // Today We Will Teach If Else Statement
  // the syntax - if ( the condition)

  
      // Lets try with practical
  int age;
  printf("Enter Your Age!! \n>");
  scanf("%d",&age);
  // Scan the age from User
  
   if (age > 120 || age < 0)  { // using two statement at once
      printf("Invalid age");
   }
  //using else if statement when you add ane than more statement as you want
  
 else if(age >= 18)
 {
      printf("You are eligible for vote...\n");
      //Then the condition will execute if the age of user if greater than or equal to 18 then the code will execute and print the massage
  }
  else {
      printf("sorry you are not eligible to vote");
  }
  
  return 0;
  //return no value
}