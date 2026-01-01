#include<stdio.h>
int main()
{
FILE *fptr;
fptr = fopen("employee.txt","w");
	char a[10];
	int c,b,d,n;
	printf("enter a number:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
	printf("enter id name age salary:");
	scanf("%d%s%d%d",&d,&a,&b,&c);
	fprintf(fptr,"id:%d\n",d);
	fprintf(fptr,"name:%s\n",a);
	fprintf(fptr,"age:%d\n",b);
	fprintf(fptr,"salary:%d\n",c);
    }
    printf("data stored successfully..............");
	fclose(fptr);
	return 0;
}

