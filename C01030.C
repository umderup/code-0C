#include <stdio.h>
#include <math.h>
int main (){
    int n;
    scanf("%d",&n);
    if (n<1) return 0;
    long long tonggiaithua =0;
    long long giaithua=1;
    for (int i=1;i<=n;i++){
        giaithua=giaithua*i;
        tonggiaithua= tonggiaithua+ giaithua;
    }
    printf("%lld",tonggiaithua);
    return 0;
}