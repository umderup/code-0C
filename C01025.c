#include <stdio.h>
#include <math.h>
int main(){
    int t;
    scanf("%d",&t);
    int tich =1;
    while(t>0){
        int socuoi= t%10;
        tich = tich * socuoi;
        t = t/10;
        if (t==0) break;
    }
    printf("%d\n",tich);
    return 0;
}