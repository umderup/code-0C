#include <stdio.h>

int N;

// Hàm "sinh" số: v là số hiện tại, last là chữ số cuối cùng của v, d là số chữ số đã có
void sinh(long long v, int last, int d) {
    if (d == N) { // Nếu đã đủ N chữ số thì in ra
        printf("%lld ", v);
        return;
    }

    // Chữ số tiếp theo (i) phải chạy từ 'last' đến 9 để không bị giảm
    for (int i = last; i <= 9; i++) {
        sinh(v * 10 + i, i, d + 1);
    }
}

int main() {
    int T;
    scanf("%d", &T); // Đọc số bộ test
    while (T--) {
        scanf("%d", &N);
        // Bắt đầu xây dựng số từ chữ số đầu tiên (chạy từ 1 đến 9)
        for (int i = 1; i <= 9; i++) {
            sinh(i, i, 1);
        }
        printf("\n");
    }
    return 0;
}