//Write a C program to print the multiplication table of a given number using a user-defined function.

#include <stdio.h>

int table(int n);

int main() {
    int n;
    printf("Enter n:");
    scanf("%d", & n);

    int t = table(n);
    printf("Table is %d\n :", t);

    return 0;

}

int table(int n) {
    for (int i = 1; i <= 10; i++) {
        printf("%d\n", n * i);
    }
}
