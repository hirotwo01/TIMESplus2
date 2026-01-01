#include<stdio.h>
int main()
{
	FILE*fptr;
	fptr=fopen("student.txt","w");
	int roll,marks,i;
	char name[25],choice;
	do
	{
		printf("Enter your roll,name and marks:");
		scanf("%d%s%d",&roll,name,&marks);
		fprintf(fptr,"%d\t%s\t%d\n",roll,name,marks);
		printf("Do you want to continue or not:(Y/N):");
		scanf(" %c",&choice);
	}
	while(choice=='Y'|| choice=='y');
	printf("Data stored successfullly");
	fclose(fptr);
	return 0;
}
