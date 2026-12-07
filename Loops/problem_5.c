//Write a program to calculate the factorial of a given number using a for loop

#include <stdio.h>

int main() {
    int n, f = 1, i;

    printf("Enter value: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        f = f * i;
    }

    printf("Factorial is %d", f);

    return 0;
}
