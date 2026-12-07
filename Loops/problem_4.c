//Write a program to calculate the sum of the numbers occurring in the multiplication 
// table of 8.

#include <stdio.h>

int main() {
    int n, m;
    int sum = 0;
    printf("Enter value:");
    scanf("%d", & n);

    int i = 0;
    while (i <= 10) {
        m = i * n;
        sum = sum + m;
        printf("sum is %d\n", sum);
        i++;
    }
    return 0;
}
