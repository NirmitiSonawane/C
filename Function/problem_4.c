//Write a C program to accept the radius of a circle, the length and breadth
//of a rectangle, and the side of a square from the user. 
//Create a user-defined function area() to calculate and display 
//the areas of the circle, rectangle, and square.

#include <stdio.h>

int area(int r, int l, int b, int side);

int main() {
    int r, l, b, side;
    printf("Enter the values:");
    scanf("%d %d %d %d ", & r, & l, & b, & side);

    area(r, l, b, side);
    return 0;

}

int area(int r, int l, int b, int side)
{
    printf("Area of circle %d\n :", r * r);
    printf("Area of square %d\n :", side * side);
    printf("Area of Rectangle %d\n :", l * b);
}
