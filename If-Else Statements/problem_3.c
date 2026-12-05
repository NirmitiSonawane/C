//Write a program to find whether a year entered by the user is a leap year or not. Take
//year as an input from the user
#include <stdio.h>

int main() {
    int year;

    printf("Enter a year: ");
    scanf("%d", & year);

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        printf("Leap Year");
    }
    else {
        printf("Normal Year");
    }
    return 0;


}
