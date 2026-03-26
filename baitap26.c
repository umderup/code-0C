#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, last_digit, first_digit;
        scanf("%d", &n);
        last_digit = n % 10;
        first_digit = n;
        while (first_digit >= 10) {
            first_digit /= 10;
        }
        printf("%d %d\n", first_digit, last_digit);
    }
    return 0;
}