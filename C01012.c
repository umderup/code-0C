#include <stdio.h>
#include <math.h>
#include <stdbool.h>
bool isSquare(int n){
    if (n<0) return false;
    int gtrisau = (int)sqrt(n);
    return gtrisau*gtrisau==n;
}
int countAndPrintSquares (int a, int b){
    int count =0;
    printf("%d %d\n", a, b );

    for (int i=a; i<=b; i++){
        if (isSquare (i)){
            printf(" %d\n ",i);
            count++;
        }
    }
    return count;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    if (a>b){
        int temp = a;
        a=b;
        b=temp;
    } 
    countAndPrintSquares(a,b);

    return 0;
}
