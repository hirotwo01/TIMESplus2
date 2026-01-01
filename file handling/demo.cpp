//wap  in C to store or write text "the times international college" in a file using fputs
#include<stdio.h>
main()
{
	char college[]="The Times International College";
	FILE *fptr=fopen("demo.txt","w");
	fputs(college,fptr);
	printf("data stored successfully......");
	fclose(fptr);
}
