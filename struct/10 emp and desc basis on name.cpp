#include <stdio.h>
#include <string.h>
// Structure to represent an employee
struct Employee {
    int id;
    char name[100];
    float salary;
};

int main() {
    // Declare an array of 10 employees
    struct Employee employees[10];

    // Input information for 10 employees
    for (int i = 0; i < 10; i++) {
        printf("Enter ID Name Salary for employee %d:\n", i+1);
        scanf("%d %s %f", &employees[i].id, employees[i].name, &employees[i].salary);
    }

    // Sort employees in descending order based on name
    for (int i = 0; i < 10; i++) {
        for (int j = i+1; j < 10; j++) {
            if (strcmp(employees[i].name, employees[j].name) < 0) {
                struct Employee temp = employees[i];
                employees[i] = employees[j];
                employees[j] = temp;
            }
        }
    }

    // Display sorted employees
    printf("\nEmployees sorted in descending order based on name:\n");
    printf("ID\tName\tSalary\n");
    for (int i = 0; i < 10; i++) {
        printf("%d\t%s\t%.2f\n", employees[i].id, employees[i].name, employees[i].salary);
    }

    return 0;
}
