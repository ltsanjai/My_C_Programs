#include <stdio.h>

int main() {
    int a;
    int b;
    int c;

    printf("Enter Number A: ");
    scanf("%d", &a);

    printf("\nEnter Number B: ");
    scanf("%d", &b);

    printf("\nEnter Number C: ");
    scanf("%d", &c);

    int average = (a + b + c) / 3;
    printf("\nThe Average of %d, %d, and %d is %d\n", a,b,c,average);

    return 0;
}