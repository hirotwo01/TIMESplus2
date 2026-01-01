//WAP to input employee id, Name and Salary and display them. 
#include <stdio.h>
struct Employee
{
int id;
char name[100];
int salary;
};
int main()
{
struct Employee emp;
//input

printf("Enter Employee ID, Name and Salary: "); 
scanf("%d %s%d", &emp.id, emp.name, &emp.salary);
 //output
printf("Employee ID: %d\n", emp.id);
printf("Name: %s\n", emp.name);
printf("Salary: %d\n",emp.salary);
}