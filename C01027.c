#include <stdio.h>
int main(){
    int n; 
    scanf ("%d", &n);
    if (n<10){
        printf("%d\n",n);
        return 0;
    }
int socuoi = n%10;
int temp=n;
int luythua=1;
while (temp>=10){
    luythua= luythua*10;
    temp= temp/10;
}
int sodau= temp;
int sogiua= (n%luythua)/10;
int ketqua = socuoi*luythua + sogiua*10 + sodau;
printf("%d\n",ketqua);
return 0;
}