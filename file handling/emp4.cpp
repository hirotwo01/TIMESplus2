#include<stdio.h>
int main()
{
	FILE*fptr=fopen("employee.txt","w");
	int id,salary,age,i,N;
	char Name[20];
	printf("Enter how many numbers:");
	scanf("%d",&N);
	for(i=0;i<N;i++)
	{
	printf("Enter ID,Name,age and salary:");
	scanf("%d%s%d%d",&id,Name,&age,&salary);
	fprintf(fptr,"%d\t %s\t %d\t %d\n",id,Name,age,salary);
    }
	fclose(fptr);
	printf("Data store successufully......\n");
	
	fptr=fopen("employee.txt","r");
	printf("id \t Name \t age \t salary \n");
	for(i=0;i<N;i++)
	{
	 	fscanf(fptr,"%d%s%d%d",&id,Name,&age,&salary);
	 	if (age>=35)
	 	   printf("%d\t %s\t %d\t %d\n",id,Name,age,salary);
	}
	fclose(fptr);
}
