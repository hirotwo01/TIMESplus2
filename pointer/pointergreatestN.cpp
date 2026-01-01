//To find the greatest among N integers using a pointer. 
#include<stdio.h>
int main()
{
int SIZE,i,num [1000], great;
int *max=num;
printf("Enter how many number (<1000)");
scanf("%d", &SIZE);
printf("Enter %d integer number", SIZE);
 for(i=0; i<SIZE; i++)
 
{
scanf("%d", (max+i));
}
great=*(max+0);
for(i=1;i<SIZE;i++)
{
if(*(max+i)>great)
{
great=*(max+i);
}
}
printf("The greatest number among %d is %d\n", SIZE, great);
return 0;
}