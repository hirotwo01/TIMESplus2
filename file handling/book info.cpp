#include<stdio.h>
int main()
{
	FILE*fptr=fopen("book.txt","w");
	char a[25];
	int b,c;
	for (int i=1;i<=10;i++)
	{
	printf("enter id,title,price:");
	scanf("%d%s%d",&b,&a,&c);
	fprintf(fptr,"%s%d%d\n",a,b,c);
	}
	printf("data stored successfully..............");
	fclose(fptr);
}
