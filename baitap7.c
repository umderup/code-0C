#include <stdio.h>
#include <stdio.h>
int main() {
    double a, b;
    if (scanf("%lf %lf", &a, &b) != 2) return 0;
    if (a == 0) {
        if (b == 0) {
            printf("VO SO NGHIEM\n");
        } else {
            printf("VO NGHIEM\n");
        }
    } 
    else {
        double c = -b / a;
        if (c > -0.005 && c < 0.005) {
            c = 0.00;
        }
        printf("%.2lf\n", c);
    }
    return 0;
}