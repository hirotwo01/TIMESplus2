// Roll, Name, Marks in 3 subject
#include<stdio.h>
int main()
{
FILE*fptr;
fptr=fopen("student.txt","r");
int roll, sub1, sub2, sub3;
char Name [50];
fscanf(fptr,"%d %s %d %d %d", &roll,Name, &sub1, &sub2, &sub3);
printf("%d\t%s\t%d\t%d\t%d", roll, Name, sub1, sub2, sub3);
fclose(fptr);
}