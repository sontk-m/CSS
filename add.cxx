
#include <stdio.h>
int add(int a,int b)
{
int c;
c =a+b;
return c;
}

int main()
{
int a,b,p;
printf("\n\n Enter 2 Nunbers:");
scanf("%d%d",&a,&b);
p = add(a,b);
printf("addition is %d",p);
}