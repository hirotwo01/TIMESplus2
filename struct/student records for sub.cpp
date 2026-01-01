/*Write a C program to ask a user for supplying details of any N different students such as regno, name and marks scored in sub1, sub2 and sub3. The program should also display all the records in the proper format along with the calculation of total and percentage*/
#include <stdio.h>

struct Student {
    int regno;
    char name[50];
    int sub1, sub2, sub3;
    int total;
    float percentage;
};

int main() {
    int N;
    
    printf("Enter the number of students: ");
    scanf("%d", &N);

    struct Student std[N]; // Use dynamic array

    for (int i = 0; i < N; i++) {
        printf("Enter Registration Number, Name and Marks in 3 Subjects: ");
        scanf("%d %s %d %d %d", &std[i].regno, std[i].name, &std[i].sub1, &std[i].sub2, &std[i].sub3);
        std[i].total = std[i].sub1 + std[i].sub2 + std[i].sub3;
        std[i].percentage = (std[i].total / 300.0) * 100;
    }

    printf("\nRgno\tName\tsub1\tsub2\tsub3\tTotal\tPercentage\n"); 
    for (int i = 0; i < N; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\t%f\n", std[i].regno, std[i].name, std[i].sub1, std[i].sub2, std[i].sub3, std[i].total, std[i].percentage);
    }

    return 0;
}

