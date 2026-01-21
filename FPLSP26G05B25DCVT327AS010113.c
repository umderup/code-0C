#include <stdio.h>
#include <string.h>
#include <ctype.h> // C?n cho isalpha()

int dem_ky_tu_chu(char s[]) {
    int dem = 0;
    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        // Ki?m tra n?u k? t? là ch? cái
        if (isalpha(s[i])) { 
            dem++;
        }
    }
    return dem;
}

int main() {
    char s[] = "Hello World 123!";
    printf("So luong ky tu chu: %d\n", dem_ky_tu_chu(s)); // K?t qu?: 10
    return 0;
}

