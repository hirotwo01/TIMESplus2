//To swap Numbers Using Call by Reference. 
#include <stdio.h>
void swap(int *a, int *b);
int main() {
    int a, b;
    printf("Enter Two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before Calling Function:\n");
    printf("a=%d\t b=%d\n", a, b);
    swap(&a, &b);
    printf("After Calling Function:\n");
    printf("a=%d\t b=%d\n", a, b);
}
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
