//Write a C program to convert temperature from Celsius to Fahrenheit using a user-defined function.

#include <stdio.h>

void temp(int c);

int main() {
    int c;

    printf("Enter Celsius: ");
    scanf("%d", &c);

    temp(c);

    return 0;
}

void temp(int c) {
    float f;

    f = ((9.0 / 5.0) * c) + 32;

    printf("Temperature is: %.2f Fahrenheit\n", f);
}}
