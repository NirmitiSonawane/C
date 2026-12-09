//Write a C program to convert temperature from Celsius to Fahrenheit using a user-defined function.

#include <stdio.h>

void temp(int c, float f);

int main() {
    int c;
    float f;

    printf("Enter Values: ");
    scanf("%d %f", & c, & f);

    temp(c, f);

    return 0;
}

void temp(int c, float f) {
        f = ((9.0 / 5.0) * c) + 32;
        printf("Temperature is: %.2f\n", f);
        }
