//WAP to demonstrate differentiate between Structure and Union based on Memory Allocation 
#include <stdio.h>
struct Employee
{
int id;
char name[50];
float salary;
};
union Employees
{
int id;
char name[50]; 
float salary;
};
int main() {
struct Employee emp1;
union Employees emp2;
printf("Size of Structure Variable emp 1 is %d bytes\n", sizeof(emp1)); 
printf("Size of Union Variable emp 2 is %d bytes\n", sizeof(emp2));
return 0;
}