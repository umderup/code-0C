#include <stdio.h>
int giaithua(int n){
    if(n==0||n==1) return 1;
    int gt =1;
    for(int i=2;i<=n;i++){
        gt*=i;
        
    }
    return gt;
}
int main(){    
    int n;
    scanf("%d",&n);
    int temp=n;
    int sum=0;
    while(n>0){
        int socuoi=n%10;
        sum+= giaithua(socuoi);
        n/=10;
    }
    if(sum==temp) printf("1\n");
    else printf("0\n");

    return 0;
}