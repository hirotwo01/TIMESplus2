#include <stdio.h>

extern void var(); // Function prototype declaration.

int a = 5; // Define the variable 'a' at the global scope.

int main() {
    extern int a; // Declare 'a' again to access the global variable 'a'.
    printf("a in main = %d\n", a); // Output: a in main = 5

    a = 25; // Update the global variable 'a' to 25.
    var(); // Call the function 'var()'.
    //return 0;
    
}

void var() {
    extern int a; // Declare 'a' again to access the global variable 'a'.
    printf("a in extern = %d\n", a); // Output: a in extern = 25
}
