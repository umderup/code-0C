#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 0;
    if (a == 0) {
        if (b == 0) {
            printf("NO\n"); 
        } else {
            printf("%.2f\n", -c / b);
        }
    } 
    else {
        double delta = b * b - 4 * a * c;
        if (delta < 0) {
            printf("NO\n");
        } else if (delta == 0) {
            printf("%.2f\n", -b / (2 * a));
        } else {
            double x1 = (-b + sqrt(delta)) / (2 * a);
            double x2 = (-b - sqrt(delta)) / (2 * a);
            if (x1 > x2) {
                printf("%.2f %.2f\n", x1, x2);
            } else {
                printf("%.2f %.2f\n", x2, x1);
            }
        }
    }
    return 0;
}