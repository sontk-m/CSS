#include <stdio.h>
int main()
{
	double number;
	char alphabet(5);
	printf("enter any value!!\n");
	scanf("%lf",&number);
    printf("enter any character!!\n");
    scanf(" %c",&alphabet);
    printf("\nyour value is = %.2lf",number);
    printf("\nyour alphabet  is = %c",alphabet);
	}