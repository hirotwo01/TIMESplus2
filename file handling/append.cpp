// Append
 #include<stdio.h>
int main()
{
FILE*fptr;
fptr=fopen("students.txt","a");
int roll, sub1,sub2, sub3;
char Name [50];
printf("Enter Roll_NO,Name, and Marks in 3 subjects:");
scanf("%d %s %d%d%d",&roll,Name, &sub1, &sub2, &sub3); 
fprintf(fptr,"%d\t%s\t%d\t%d\t%d\n", roll, Name, sub1, sub2, sub3); 
printf("Data store successfully..............");
fclose(fptr);
}