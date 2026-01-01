// Store Roll, Name, Marks in 3 subject
#include<stdio.h>
int main()
{
FILE*fptr;
fptr=fopen("student.txt","w");
int roll, sub1, sub2, sub3;
char Name [50];
printf("Enter Roll NO, Name, and Marks in 3 subjects:\n");
scanf("%d %s %d %d %d", &roll,Name, &sub1, &sub2, &sub3);
fprintf(fptr, "\n%d\t%s\t%d\t%d\t%d\n", roll, Name, sub1, sub2, sub3);
 printf("Data store successfully......");
fclose(fptr);
}