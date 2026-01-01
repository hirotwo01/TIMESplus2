#include<stdio.h>
int main()
{
FILE *fptr;
fptr = fopen("employee.txt","r");
	char a[10];
	int c,b,d,n;
	printf("enter how many numbers:");
	scanf("%d",&n);	
	for(int i=1;i<=n;i++)
	{
    fscanf(fptr,"%d%s%d%d",&d,a,&b,&c);
    if(b>=35)
	printf("id:%d\n",d);
	printf("name:%s\n",a);
	printf("age:%d\n",b);
	printf("salary:%d\n",c);
    }
	fclose(fptr);
	return 0;
}

