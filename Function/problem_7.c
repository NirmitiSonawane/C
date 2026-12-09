//Write a C program to calculate the percentage of a student in three subjects
//(Science, Mathematics and Sanskrit) using a user-defined function.
//Assume each subject is out of 100 marks.

#include <stdio.h>

int marks(int a, int b, int c);

int main() {
    int a, b, c;
    printf("Enter Values:");
    scanf("%d %d %d", & a, & b, & c);

    marks(a, b, c);
    return 0;

}

int marks(int a, int b, int c)
{
    float percentage;
    percentage = ((a + b + c) / 300.0) * 100;
    printf("Marks Of science %d\n", a);
    printf("Marks Of maths %d\n", b);
    printf("Marks Of sanskruit %d\n", c);
    printf("Percentage is: %f", percentage);

}
