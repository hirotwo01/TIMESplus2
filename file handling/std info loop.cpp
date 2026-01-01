#include<stdio.h>
int main()
{
FILE *fptr;
fptr = fopen("std.txt","w");
	char a[10];
	int c,b;
	for(int i=1;i<=3;i++)
	{
	printf("enter name rollno marks:");
	scanf("%s%d%d",&a,&b,&c);
	fprintf(fptr,"name:%s\n",a);
	fprintf(fptr,"rollno:%d\n",b);
	fprintf(fptr,"marks:%d\n",c);
    }
    printf("data stored successfully..............");
	fclose(fptr);
}

