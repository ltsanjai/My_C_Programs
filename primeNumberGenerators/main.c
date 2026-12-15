#include <stdio.h>
#include <stdbool.h>

int main() {
    int n = 10;

    for (int a = 0; a <= n; a++) {

        bool prime = true;

        if (a <= 1) {
            continue;
        }

        for (int b = 2; b < a; b++) {
            if (a % b == 0) {
                prime = false;
                break;
            }
        }

        if (prime == true) {
            printf("%d\n", a);
        }
    }

    return 0;
}
