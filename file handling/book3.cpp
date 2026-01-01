#include <stdio.h>

int main() {
    FILE *fptr = fopen("book.txt", "w");

   
    char a[25];
    int b, c;
    // Writing to file
    printf("Enter ID,Title,price:\n");
    for (int i = 1; i <= 10; i++) {
        scanf("%d", &b);
        scanf("%s", a);
        scanf("%d", &c);
        fprintf(fptr, "%d %s %d\n", b, a, c);
    }

    printf("Data stored successfully.\n");
    fclose(fptr);
    // Open file for reading
    fptr = fopen("book.txt", "r");
    // Displaying book information from the file
    printf("Id\tTitle\tPrice\n");

    for (int i = 1; i <= 10; i++) {
        fscanf(fptr, "%d %s %d", &b, a, &c);
        printf("%d\t%s\t%d\n", b, a, c);
    }

    fclose(fptr);

    return 0;
}
