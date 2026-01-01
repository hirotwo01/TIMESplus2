//To find a fibonacci series 
#include<stdio.h>
int Fibonacci(int);
int main()
{
int n,i;
printf("Enter the number:");
scanf("%d", &n);
for (i=0;i<=n;i++)
{
printf("%d\t", Fibonacci(i));
}
return 0;
}
int Fibonacci(int n)
{
if (n==0 || n==1)
{
return n;
}
else
{
return (Fibonacci(n-1)+ Fibonacci(n-2));
}
}