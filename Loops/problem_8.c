//Write a C program to print a square pattern of stars (*) consisting of 5 rows and 5 columns using nested for loops.

#include <stdio.h>

int main() {
    int i, j;

    for (i = 0; i <= 4; i++) {
        for (j = 0; j <= 4; j++) {

            printf("*");
        }
        printf("\n");
    }

    return 0;
}
