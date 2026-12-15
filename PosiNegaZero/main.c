#include <stdio.h>

int main() {
    int a;

    printf("Enter a Number: ");
    scanf("%d", &a);

    if (a == 0) {
        printf("\nZero");
    } else if (a > 0) {
        printf("\nPositive");
    } else {
        printf("\nNigga!");
    }

    return 0;
}