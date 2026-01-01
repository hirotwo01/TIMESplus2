#include<stdio.h>
main()
{
	char oldName[30];
	char newName[30];
	printf("Enter the old file name that you want to rename (with syntax):");
	scanf("%s",oldName);
	FILE *fptr=fopen(oldName,"r");
	if(fptr==NULL)
	{
		printf("File not found\n");
		printf("Please Enter correct Name\n");
		exit(1);
	}
	fclose(fptr);
	printf("Enter the new file name that you want to rename(with syntax):");
	scanf("%s",newName);
	rename(oldName,newName);
	printf("Your new file name is %s\n",newName);
	printf("File Rename successfully.....\n");
	remove(newName);
	printf("File remove successfully.....\n");
	fclose(fptr);
}
