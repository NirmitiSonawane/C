//Write a C program to accept an integer n from the user and calculate and display its square
//using the pow() function from the math.h library.

#include <stdio.h>

#include <math.h>

int main() {
    int n;
    printf("Enter n:");
    scanf("%d", & n);
    printf("%f", pow(n, 2));
    return 0;

}
