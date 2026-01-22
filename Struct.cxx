//Made By Mayur
#include <stdio.h>
struct Person {
	//first we made struct 
	int age;
	double salery;
	// define age and salery
};


int main()
{
 // Now we create the struct. struct is basically store any data of indivisual person in same way, lets learn
 struct Person ram;
 	ram.age = 25;
 	ram.salery =10101.10;
 	printf("\tSalery of Ram = %.2lf",ram.salery);
 	printf("\n\tAge of Ram = %d",ram.age);
 	
 	
 	struct Person shyam;
 	shyam.age = 15;
 	shyam.salery =10202.10;
 	printf("\n\n\n\tSalery of Shyam = %.2lf",shyam.salery);
 	printf("\n\tAge of Shyam = %d",shyam.age);
 	return 0;
 	//return none value
 
 
 
}