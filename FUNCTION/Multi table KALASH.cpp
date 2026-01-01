//To find a multiplication table
#include<stdio.h>
void tables();
int main()
{
tables();
}
void tables()
{
int n,i;
printf("Enter a positive number whose you want a multiplication Table\n");
scanf("%d", &n);
for(i = 1; i <= 10;i++)
{
printf("%dx%d=%d\n", n, i, n*i);
}

}