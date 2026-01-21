/*
    HO VA TEN: DO NGOC THANG
    MA SV: B25DCVT327
    BAI TAP LAP TRINH : FPLSP26G05B25DCVT327AS010115
*/
#include <stdio.h>
#include <math.h>
int main(){
    double a,b,c,d,e,f,g,h,i,j;
    printf("\t\t\tPhan 1\t\t\t");
    printf("\nNhap chieu dai hinh chu nhat: ");
    scanf("%lf", &a);
    printf("\nNhap chieu rong hinh chu nhat: ");
    scanf("%lf", &b);
    printf("\nDien tich hinh chu nhat la: %.2f",a*b);
    printf("\nt\t\t\tPhan 2\t\t\t");
    printf("\nNhap so a: ");
    scanf("%lf", &c);  
    printf("\nNhap so b: ");
    scanf("%lf", &d);
    printf("\nTong cua a va b la: %.2f",c+d);
    printf("\nTich cua a va b la: %.2f",c*d);
    printf("\nHieu cua a va b la: %.2f",c-d);
    printf("\nThuong nguyen cua a va b la: %d", (int)(c/d));
    printf("\nThuong thuc cua a va b la: %.2f",c/d);
    printf("\nPhan du cua a va b la: %d", (int)c%(int)d);
    printf("\n\t\t\tPhan 3\t\t\t");
    printf("\nNhap day lon hinh thang: ");
    scanf("%lf", &e);
    printf("\nNhap day nho hinh thang: ");
    scanf("%lf", &f);
    printf("\nNhap chieu cao hinh thang: ");
    scanf("%lf", &g);
    printf("\nDien tich hinh thang la: %.2f",((e+f)*g)/2);
    printf("\n\t\tPhan 4\t\t\t");
    printf("\nNhap canh thu nhat tam giac: ");
    scanf("%lf", &h);
    printf("\nNhap canh thu hai tam giac: ");
    scanf("%lf", &i);
    printf("\nNhap canh thu ba tam giac: ");
    scanf("%lf", &j);
    printf("\nChu vi tam giac la: %.2f",h+i+j);
    double p=(h+i+j)/2;
    printf("\nDien tich tam giac la: %.2f",sqrt(p*(p-h)*(p-i)*(p-j)));
    printf("\n\t\t\tKet thuc chuong trinh\t\t\t");
    return 0;
}
    
