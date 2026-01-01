#include<stdio.h>
struct b
{
	int id,price;
	char title[30];
};
int main()
{
	struct b a[10];
	for(int i=0;i<10;i++)
	{
		printf("enter book id title and price:");
		scanf("%d %s %d",&a[i].id,a[i].title,&a[i].price);
	}
	printf("id\ttitle\tprice\n");
	for(int i=0;i<10;i++)
	{
		if(a[i].price>500)
		printf("%d\t%s\t%d\n",a[i].id,a[i].title,a[i].price);
	}
	return 0;
}
