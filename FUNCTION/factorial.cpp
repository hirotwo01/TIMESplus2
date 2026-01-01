#include<stdio.h>
int f(int);
int main()
{
	int a,n;
	printf("enter a number:");
	scanf("%d",&n);
	a=f(n);
	printf("factorial of %d is %d",n,a);
	return 0;
}
int f(int n)
{
	if(n==0||n==1)
	return 1;
	else
	return n*f(n-1);
}
