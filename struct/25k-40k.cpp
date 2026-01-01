//WAP to Store info of 10 employee and display those them.
#include <stdio.h>
struct staff
{
int stfid;
char sname [100];
int ssalary;
};
int main()
{
struct staff stf[10];
int i;
{
for (i = 0; i < 10; i++)
{

// Input
printf("Enter Staff ID, Name, and Salary: ");
scanf("%d %s %d", &stf[i].stfid, stf[i].sname, &stf[i].ssalary);
}}
// Output
printf("ID\tName\tSalary\n");
for (i = 0; i < 10; i++)
{
if(stf[i].ssalary>=25000&&stf[i].ssalary<=40000)
printf("%d\t%s\t%d\n", stf[i].stfid, stf[i].sname, stf[i].ssalary);
}
return 0;
}