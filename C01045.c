#include <stdio.h>
int main (){
    int N;
    scanf("%d",&N);
    int sodau;
    int socuoi;
    socuoi= N%10;
    while (N>=10){
        N=N/10;
    }
    sodau = N;
    printf("%d %d",sodau,socuoi);
    return 0;
}