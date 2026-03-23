#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    printf("Input a b c : ");
    scanf("%lf %lf %lf", &a, &b, &c);
     

    // Guard check 1: a==0, b==0, c==0 → Infinite solutions
    if (a == 0 && b == 0 && c == 0) {
        printf("Infinite solutions\n");
        return 0;
    }

    // Guard check 2: a==0, b==0, c!=0 → No solution
    if (a == 0 && b == 0 && c != 0) {
        printf("No solution\n");
        return 0;
    }

    // Guard check 3: a==0, b!=0 → Linear equation
    if (a == 0 && b != 0) {
        printf("Linear equation x = %.4f\n", -c / b);
        return 0;
    }

    // Quadratic case: compute discriminant
    double D = b * b - 4 * a * c;

    // Guard check 4: a!=0, D>0 → Two real roots
    if (a != 0 && D > 0) {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        printf("Two real roots x1 = %.4f and x2 = %.4f\n", x1, x2);
        return 0;
    }

    // Guard check 5: a!=0, D==0 → One real root
    if (a != 0 && D == 0) {
        double x = -b / (2 * a);
        printf("One real root x = %.4f\n", x);
        return 0;
    }

    // Guard check 6: a!=0, D<0 → No real roots
    if (a != 0 && D < 0) {
        printf("No real roots\n");
        return 0;
    }

    return 0;
}
