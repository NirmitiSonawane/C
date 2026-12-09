//Write a C program to accept three floating-point numbers from the user
//and calculate and display their average using a user-defined function avg(). 
//The function should take three arguments and return no value (void).

#include <stdio.h>

void avg(float a, float b, float c);

int main() {
    float a, b, c;

    printf("Enter Values: ");
    scanf("%f %f %f", & a, & b, & c);

    avg(a, b, c);

    return 0;
}

void avg(float a, float b, float c) {
    printf("Average is: %.2f\n", (a + b + c) / 3);
}
