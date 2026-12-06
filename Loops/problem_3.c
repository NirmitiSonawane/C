//Write a program to sum first ten natural numbers using while loop

#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    printf("Enter value:");
    scanf("%d", & n);

    int i = 0;
    while (i <= 10) {
        sum = sum + i;
        printf("sum is %d\n", sum);
        i++;
    }
    return 0;
}
