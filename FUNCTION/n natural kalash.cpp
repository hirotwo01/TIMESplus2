//To find a sum of n natural number 
#include<stdio.h>
void sum();
int main()
{
sum();
}
void sum()
{
int n,i,sum=0;
printf("Enter the number to get the sum:");
scanf("%d", &n);
for(i=0;i<=n;i++)
{
sum=sum+i;
}
printf("Sum of first %d natural number is %d\n", n, sum);
}
