//To ask 10 Numbers and Find their sum and average
#include <stdio.h>
int main() {
    int num[10], i, sum = 0;
    int *ptr = num;
    float Avg;
    printf("Enter 10 different Numbers: ");
    
    for (i = 0; i < 10; i++) {
        scanf("%d", (ptr + i));
    }

    printf("Input Elements are:\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t", *(ptr + i));
        sum = sum + *(ptr + i);
    }

    Avg = (float)sum / 10;
    printf("\nSum of given 10 integers is %d\n", sum);
    printf("Average of given 10 integers is %f\n", Avg);

    return 0;
}
