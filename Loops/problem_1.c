//Write a program to print multiplication table of a given number n.
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter value:");
    scanf("%d", & n);
    for (i = 0; i <= 10; i++) {
        printf("%d\n", i * n);
    }
    return 0;
}
