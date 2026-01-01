#include <stdio.h>

// Function to find the sum of two numbers using pointers
int sumOfTwoNumbers(int *num1, int *num2) {
    return *num1 + *num2;
}

int main() {
    int num1, num2;
    
    printf("Enter the two number: ");
    scanf("%d%d", &num1,&num2);

    int sum = sumOfTwoNumbers(&num1, &num2); // Pass the addresses of num1 and num2 to the function

    printf("Sum of %d and %d is %d\n", num1, num2, sum);

    return 0;
}
