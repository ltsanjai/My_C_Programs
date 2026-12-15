// Calculate the roots of a quadratic equation.

#include <stdio.h>
#include <math.h>

int main() {
    int a;
    int b;
    int c;

    printf("Enter the value of a b c: ");
    scanf("%d %d %d", &a, &b, &c);


    double D = pow(b, 2) - 4*a*c;
    double root1, root2;

    if (a != 0) {
        if (D > 0) {
            printf("Two Distinct Roots:\n");
            root1 = (-b + sqrt(pow(b,2) - 4*a*c))/(2*a);
            root2 = (-b - sqrt(pow(b,2) - 4*a*c))/(2*a);
            printf("%.2lf and %.2lf\n", root1, root2);


        } else if (D < 0) {
            printf("No Real Roots (Complex Roots)\n");
            
        } else {
            printf("Two Equal Roots:\n");
            root1 = (-b + sqrt(pow(b,2) - 4*a*c))/(2*a);
            root2 = (-b - sqrt(pow(b,2) - 4*a*c))/(2*a);
            printf("%.2lf and %.2lf\n", root1, root2);
        }

    } else {
        printf("Not a Quadratic Equation\n");
    }

    
    return 0;
}