#include <stdio.h>
int main(){
    int canh;
    scanf("%d",&canh);
    for(int i=1; i<=canh;i++){
        for(int j=1;j<=canh;j++){
            printf("*");
        }
        printf("\n"); 
    }
    return 0;
}