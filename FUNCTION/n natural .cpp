#include<stdio.h>
int f(int);
int main()
{
	int r,n;
	printf("enter the number:");
	scanf("%d",&n);
	r=f(n);
	printf("sum of %d natural number is %d",n,r);
	return 0;
}
int f(int n)
{
	if(n==0||n==1)
	return (n);
	else
	return f(n-1)+n;
}