//WAP to Store info of N employee and display one which have highest Salary 
#include <stdio.h>
struct employee
{
int empid;
char ename [100];
int esalary;
};
int main()
{
int i,N;
printf("Enter How many Numbers:");
scanf("%d", &N);
struct employee emp [N];
printf("Enter employee ID, Name, and Salary: ");
for (i = 0; i < N; i++)
{
// Input
scanf("%d %s %d", &emp[i].empid, emp[i].ename, &emp[i].esalary);
}
int highest=emp[0].esalary;
int max_index=0;

if(emp[i].esalary>highest)
{
highest-emp[i].esalary;
max_index=i;
}
// Output
printf("Employee with Highest Salary is: \n");
printf("Employee ID: %d\n", emp[max_index].empid);
printf("Employee Name: %s\n", emp [max_index].ename); 
printf("Employee Salary: %d\n", emp [max_index].esalary); 
return 0;
}