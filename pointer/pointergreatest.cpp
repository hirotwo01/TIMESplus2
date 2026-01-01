//To Find The Greatest Number among Three Numbers using a pointer.
#include <stdio.h>
int main()
{
int a,b,c;
int *ptra=&a,*ptrb=&b, *ptrc=&c; printf("Enter three numbers: "); scanf("%d %d %d", ptra,ptrb, ptrc); if (a>b&&b>=c)
printf("%d is the largest number.", *ptra); else if (b>=a&&b>=c)
printf("%d is the largest number.",*ptrb); else
printf("%dis the largest number.", *ptrc); return 0;
}