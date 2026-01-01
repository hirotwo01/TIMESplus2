#include<stdio.h>
void autoclass();
main()
{
int num=55;
printf("value of num in main function is %d\n",num);
autoclass();
}
void autoclass()
{
	int num=33;
	printf("value of num in autoclass function is %d\n",num);
}