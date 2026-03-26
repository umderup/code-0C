#include <stdio.h>
#include <math.h>
int kiemtra(long long n){
    if (n<6){
        return 0;
    }
    int tonguoc=1;
    for (int i=2;i<= sqrt(n); i++){
        if (n%i==0){
            tonguoc=tonguoc+i;
            if (i!=n/i){
                tonguoc= tonguoc+(n/i);
            }
        }
    }
     if (tonguoc==n) return 1;
    return 0;
}
int main(){
    long long n;
    scanf("%lld", &n); 
    if (kiemtra(n)) {
        printf("1\n");
    } 
    else {
        printf("0\n");
    }
    return 0;
}