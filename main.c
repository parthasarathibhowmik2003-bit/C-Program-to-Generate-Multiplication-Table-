#include <stdio.h>

int main() {
    int num, i;

    printf("=== Multiplication Table Generator ===\n\n");

    printf("Enter a Number: ");
    scanf("%d", &num);

    printf("\n=== Multiplication Table of %d ===\n\n", num);

    // Generate Multiplication Table using for loop
    for (i = 1; i <= 10; i++) {
        printf("%d x %2d = %d\n", num, i, num * i);
    }

    return 0;
}
