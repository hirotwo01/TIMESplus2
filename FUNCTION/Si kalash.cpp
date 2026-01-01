// To find a simple Interest 
#include <stdio.h>
void Interest();
int main()
{
	Interest();
}
void Interest()
{
float P,T,R,I;
printf("Enter principle, Time and Rate: "); 
scanf("%f%f%f", &P, &T, &R);
I= (P*T*R) / 100;
printf("Simple Interest = %f", I);
}