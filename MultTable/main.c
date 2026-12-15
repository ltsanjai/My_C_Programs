#include <stdio.h>



int main() {

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\n");

    for (int a = 1; a <= 10; a++) {
        printf("%d x %d = %d\n", num, a, (num * a));
        
    }
    
    return 0;
}

