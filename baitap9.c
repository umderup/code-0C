#include <stdio.h>
#include <math.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n; 
        if (scanf("%lld", &n) != 1) break;

        if (n < 0) {
            printf("NO\n");
            continue; 
        }

        long long can = (long long)sqrt(n);

        if (can * can == n || (can + 1) * (can + 1) == n) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}