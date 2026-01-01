//WAP to Store info of n student and display them.
#include <stdio.h>
struct student
{
int Roll;
char name[100];
char gender;
int total;
};
int main()
{
int i,n;
printf("Enter How many stds:"); 
scanf("%d",&n);
struct student std[n];
//input
for (i = 0; i <n; i++)
{
printf("Enter student Roll number, name, Gender and Total Marks: ");
scanf("%d %s %c %d", &std[i].Roll, std[i].name, &std[i].gender,&std[i].total);
}
// Output
printf("Roll\tname\tGender\tTotal_Marks\n");
for (i = 0; i <n; i++)
{
printf("%d\t %s\t %c\t %d\n", std[i].Roll, std[i].name, std[i].gender, std[i].total);
}
return 0;
}