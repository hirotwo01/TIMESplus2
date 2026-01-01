#include<stdio.h>
int main()
{
	FILE*fptr=fopen("book.txt","r");
	char a[25];
	int b,c;
	printf("Id\tTitle\tPrice\n");
	for (int i=1;i<=10;i++)
	{
	fscanf(fptr,"%d%s%d",&b,&a,&c);
	printf("%d\t%s\t%d\n",a,b,c);
	}
	fclose(fptr);
}
