//Write a C program to print all numbers starting from a given number n until 
//the first multiple of 7 is encountered. Print each number before the multiple
//of 7 and stop the loop when a multiple of 7 is found.

#include <stdio.h>

int main() {
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    while (1) {
        if (n % 7 == 0) {
            printf("%d is a multiple of 7", n);
            break;
        }

        printf("%d\n", n);
        n++;
    }

    return 0;
}
