//To demonstrate call by reference 
#include<stdio.h>
void CallByReference(int *n); int main()
{
int n;
printf("Enter any number");
scanf("%d", &n);
printf("value of n before calling function is %d\n",n); CallByReference (&n);
printf("value of n after calling function is %d\n",n);
}
void CallByReference(int *n)
{
*n=*n+100;
printf("value of n inside function is %d\n",*n);
}