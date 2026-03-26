#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        long long n, temp;
        int check, chu_so;

        scanf("%lld", &n);

        if (n % 2 != 0) {
            printf("NO\n");
            continue;
        }

        check = 1;
        temp = n;

        while (temp > 0) {
            chu_so = temp % 10;
            if (chu_so % 2 != 0) {
                check = 0;
                break;
            }
            temp = temp / 10;
        }

        if (check == 1) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}