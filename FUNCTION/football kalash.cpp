#include<stdio.h>
int area();
main()
{
	area();
}
int area()
{
	float r,a;
	printf("enter radius:");
	scanf("%f",&r);
	a=4*3.14149*r*r;
	printf("area of football is :%f\n",a);
	return 0;
}