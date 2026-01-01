//To demonstrate call by value4 
#include<stdio.h>
void CallByValue(int n);
int main()
{
int n;
printf("Enter any number");
scanf("%d", &n);
printf("value of n before calling function is %d\n",n); CallByValue(n);
printf("value of n after calling function is %d\n",n);
}
void CallByValue(int n)
{
n=n+100;
printf("value of n inside function is %d\n",n);
}