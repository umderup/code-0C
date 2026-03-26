#include <stdio.h>

int main() {
    long long n, temp, p, middle, result;
    int first, last;

    scanf("%lld", &n);

    /* Nếu số có 1 chữ số thì in ra chính nó */
    if (n < 10) {
        printf("%lld\n", n);
        return 0;
    }

    last = n % 10;  /* Lấy chữ số cuối cùng */
    temp = n;
    p = 1;

    /* Vòng lặp tìm chữ số đầu tiên và luỹ thừa p (để tách phần giữa) */
    while (temp >= 10) {
        temp = temp / 10;
        p = p * 10;
    }
    first = temp;   /* Chữ số đầu tiên */

    /* Tách lấy phần ruột ở giữa (bỏ chữ số đầu và cuối) */
    middle = (n % p) / 10;

    /* Ghép lại số mới: (Cuối * p) + (Giữa * 10) + Đầu */
    result = last * p + middle * 10 + first;

    printf("%lld\n", result);

    return 0;
}