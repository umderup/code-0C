/* 
    MA SV: B25DCVT327
    HO VA TEN: DO NGOC THANG
    BAI TAP FPLSP26G10B25DCVT327LCAS0101
*/
#include <stdio.h>
# include <math.h>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
int main(){
    double van_toc_ban_dau,alpha_deg,g=9.81,tam_xa;
    printf("Nhap van toc ban dau (m/s): ");
    scanf("%lf",&van_toc_ban_dau);
    printf("Nhap goc (do): ");
    scanf("%lf",&alpha_deg);   
    double alpha_rad = alpha_deg * (M_PI / 180.0);
    tam_xa= ((van_toc_ban_dau * van_toc_ban_dau) * sin(2 * alpha_rad)) / g;
    printf(" tam xa cua ten lua la: %.2lf (m)", tam_xa);
    return 0;
}
