#include <stdio.h>

int XOR(int a, int b);
int XNOR(int a, int b);
int AND(int a, int b);
int OR(int a, int b);
int NOT(int a);

int main() {
    printf("%d\n", XOR(0, 0));
    printf("%d\n", XNOR(0, 0));
    printf("%d\n", AND(0, 0));
    printf("%d\n", OR(0, 0));
    printf("%d\n", NOT(0));

    return 0;
}

int XOR(int a, int b) {
    return ((a*!b) + (!a*b));
}

int XNOR(int a, int b) {
    return !XOR(a, b);
}

int AND(int a, int b) {
    return (a & b);
}

int OR(int a, int b) {
    return (a | b);
    
}

int NOT(int a) {
    return !a;
}