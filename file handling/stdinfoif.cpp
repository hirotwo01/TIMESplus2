#include<stdio.h>
int main()
{
	FILE*fptr;
	fptr=fopen("D:\kalash Codes\file handling\\ student.txt","w");
	int roll,marks,i;
	char name[25],choice;
	top:
	{
		printf("Enter your roll,name and marks:");
		scanf("%d%s%d",&roll,name,&marks);
		fprintf(fptr,"%d\t%s\t%d\n",roll,name,marks);
		printf("Do you want to continue or not:(Y/N):");
		scanf(" %c",&choice);
	}
	if(choice=='Y'|| choice=='y')goto top;
	printf("Data stored successfullly");
	fclose(fptr);
	return 0;
}
