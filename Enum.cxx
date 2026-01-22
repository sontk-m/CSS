//Made By Mayur
#include <stdio.h>
// Lets See Enumesrations (enum) you can set size of the enum
  enum Size  {
  	Small =27,              // 1
  	Mediam = 31,          //2
  	Large = 37,			//3
  	ExtraLarge = 39      //4
  		//These are default values of the enum we can set custom value by given them value and use anymore
  };
  
  
  int main()
{	// I can make Shoe Size enum Like This
// |__EnumN_|__Var_N___|_Sizes_____|
	enum Size shoeSize1 = Small;
	enum Size shoeSize2 = Mediam;
	enum Size shoeSize3 = Large;
	enum Size shoeSize4 = ExtraLarge;
	
	//Lets Print Value use %d to print int
	printf( "\n\t%d",shoeSize1);
	printf( "\n\t%d",shoeSize2);
	printf( "\n\t%d",shoeSize3);
	printf( "\n\t%d",shoeSize4);
}