#include <stdio.h>
#include <stdlib.h>

int main() {
    int R, C;
    if (scanf("%d %d", &R, &C) != 2) return 0;

    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            int val = abs(i - j) + 1;
            int pos_of_1 = (i <= C) ? (C - i + 1) : (i - C + 1);
            int result = abs(j - (C - i + 1)) + 1;
            
            printf("%d", result);
        }
        printf("\n");
    }
    return 0;
}

