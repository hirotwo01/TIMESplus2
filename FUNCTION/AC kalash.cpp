// To find sum, sub, mul and div 
#include <stdio.h>
// functions declaration
int add(int a, int b) {
    return a+b;
}
int subtract(int a, int b) {
    return a-b;
}
int multiply(int a, int b) {
    return a*b;
}
float divide(int a, int b) {
    return (float)a/b;
}
// main function
int main() 
{
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Sum: %d\n", add(num1, num2));
    printf("sub: %d\n", subtract(num1, num2));
    printf("mul: %d\n", multiply(num1, num2));
    printf("div: %.2f\n", divide(num1, num2));
    return 0;
}
