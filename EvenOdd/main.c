#include <stdio.h>

int main() {
    int a;
    printf("Enter a Number: ");
    scanf("%d", &a);

    if (a % 2 == 0) {
        printf("\nEven");
    } else {
        printf("\nOdd");
    }

    
    return 0;
}