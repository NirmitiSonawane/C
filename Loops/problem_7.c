//Write a C program to print all numbers from 0 to n, excluding numbers that are
//divisible by 2, 3, 4, or 5. Use the continue statement to skip those numbers.

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++) {
        if (i % 2 == 0 || i % 3 == 0 || i % 5 == 0 || i % 4 == 0) {
            continue;
        }

        printf("%d\n", i);
    }

    return 0;
}
