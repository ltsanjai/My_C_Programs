#include <stdio.h>

int add(int a, int b);

int main() {
    int a;
    int b;

    printf("Enter Number A: ");
    scanf("%d", &a);

    printf("\nEnter Number B: ");
    scanf("%d", &b);

    printf("\nThe Sum of %d and %d is %d\n", a,b,add(a, b));


    return 0;
}

int add(int a, int b) {
    return (a + b);
}