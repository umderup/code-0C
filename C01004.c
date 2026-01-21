#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t>0){
        int n;
        scanf("%d",&n);
        printf("%.15lf\n",1.0/n);
        t--;
    }
    return 0;
}
