#include <stdio.h>
#include <math.h>
int main(void){
    int m,n;
    scanf("%d %d",&m,&n);
    int min = sqrt(m);
    int max = sqrt(n);
    if (min*min<m){
        min++;
    }
    int sl = max - min + 1;
    if (sl < 0) {
        sl = 0;
    }
    printf("%d\n", sl);
    for (int i=min; i<= max; i++){
        printf("%d\n",i*i);
    }
    return 0;
}