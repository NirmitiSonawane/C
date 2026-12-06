//Write a program to print multiplication table of 10 in reversed order

#include <stdio.h>

int main() {
    int n, i;
    printf("Enter value:");
    scanf("%d", & n);
    for (i = 10; i >= 1; i--) {
        printf("%d\n", i * n);
    }
    return 0;
}
