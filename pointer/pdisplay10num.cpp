//To ask 10 Numbers to the user and display them. 
#include <stdio.h>
int main() {
    int num[10], i;
    int *ptr = num;
    printf("Enter 10 different Numbers: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", (ptr + i));
    }

    printf("Input Elements are:\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t", *(ptr + i));
    }
    return 0;
}
