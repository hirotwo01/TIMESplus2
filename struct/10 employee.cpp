#include <stdio.h>
struct employee 
{
	int empid;
	char name[45];
	float salary;
					
	}emp[10];
int main()
{

int i;
// input 
	for(i=1;i<=10;i++)
	{
		printf("Enter a employee ID , Name and salary:");
		scanf("%d %s %f",&emp[i].empid, emp[i].name, &emp[i].salary);
	}
// output
	printf(" ID\tName\tsalary:\n");
	for(i=1;i<=10;i++)
	{
	
		printf("%d\t%s\t%f\n",emp[i].empid, emp[i].name, emp[i].salary);
	}
	return 0;
}