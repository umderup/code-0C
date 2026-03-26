#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t > 0) {
        int n;
        scanf("%d", &n);

        int dem_le = 0;
        int dem_chan = 0;

        while (n > 0) {
            int chu_so = n % 10; 
            
            if (chu_so % 2 == 0) {
                dem_chan++;
            } else {
                dem_le++;
            }
            
            n = n / 10;
        }

        printf("%d %d\n", dem_le, dem_chan);
        
        t--; 
    }

    return 0;
}