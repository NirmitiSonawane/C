//Write a C program to calculate the sum of two integers using a user-defined function.
//Take two numbers as input from the user and return their sum using the function.

#include <stdio.h>

int sum(int a, int b);

int main() {
    int a, b;
    printf("Enter a:");
    scanf("%d", & a);
    printf("Enter b:");
    scanf("%d", & b);

    int s = sum(a, b);
    printf("sum is %d:", s);
    return 0;

}

int sum(int a, int b) {
    return a + b;
}
