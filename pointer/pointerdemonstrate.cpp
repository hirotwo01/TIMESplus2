//To demonstrate pointer 
#include <stdio.h>
int main()
{
int a=2;
int *ptr=&a;
int **ptr2=&ptr;
 printf("Value of a is: %d\n",a);
printf("Address of a is: %d\n",&a);
printf("Value of a through address of a: %d\n",*(&a)); 
printf("Value of a through pointer: %d\n",*ptr);
printf("Address of a through pointer: %d\n",ptr);
printf("Address of the Pointer Variable: %d\n",&ptr);
printf("Value of a through second pointer: %d\n", **ptr2);
printf("Address of a through second pointer: %d\n",*ptr2);
printf("Address of first pointer through second pointer: %d\n", ptr2); 
printf("Address of second pointer: %d\n", &ptr2);
return 0;
}