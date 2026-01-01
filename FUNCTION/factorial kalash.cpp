//To find a factorial
 #include<stdio.h>
int factorial(int); 
int main()
{
int n, result;
printf("Enter any positive number:"); 
scanf("%d", &n);
result=factorial(n);
printf("Factorial of %d is %d\n",n, result);
}
int factorial (int n)
{
if(n==0||n==1)
return (1);
else
return(n* factorial (n-1));
}
