#include <stdio.h>
int main (){
    int a,b;
    scanf ("%d %d", &a, &b);
    int max = a>b ? a:b;
    int min = a<b ? a:b;
    int tong = 0;
    for (int i=min; i<=max; i++){
        tong+=i;
    }
    printf("%d\n",tong);
    return 0;
}