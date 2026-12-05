//Write a program to find greatest of four numbers entered by the user

#include <stdio.h>

int main() {
    int a, b, c, d;

    printf("Enter four values: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (a >= b && a >= c && a >= d) {
        printf("a is greatest");
    }
    else if (b >= a && b >= c && b >= d) {
        printf("b is greatest");
    }
    else if (c >= a && c >= b && c >= d) {
        printf("c is greatest");
    }
    else {
        printf("d is greatest");
    }

    return 0;
}
