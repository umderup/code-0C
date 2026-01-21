/*
    HO VA TEN: DO NGOC THANG
    MA SV: B25DCVT327
    BAI TAP : FPLSP26G05B25DCVT327AS010114
*/
#include <stdio.h>
#include <float.h>
#include <limits.h>
#include <math.h>
int main(){
    printf("%-12s %-10s %-10s %-25s %-25s\n", "Kieu DL", "So Byte", "So Bit", "Min (Nho nhat)", "Max (Lon nhat)");
    printf("%-12s %-10zu %-10zu %-25d %-25d\n", "char", sizeof(char), sizeof(char)*8, CHAR_MIN, CHAR_MAX);
    printf("%-12s %-10zu %-10zu %-25d %-25d\n", "short", sizeof(short), sizeof(short)*8, SHRT_MIN, SHRT_MAX);
    printf("%-12s %-10zu %-10zu %-25d %-25d\n", "int", sizeof(int), sizeof(int)*8, INT_MIN, INT_MAX);
    printf("%-12s %-10zu %-10zu %-25ld %-25ld\n", "long", sizeof(long), sizeof(long)*8, LONG_MIN, LONG_MAX);
    printf("%-12s %-10zu %-10zu %-25.6e %-25.6e\n", "float", sizeof(float), sizeof(float)*8,  - FLT_MAX, FLT_MAX);
    printf("%-12s %-10zu %-10zu %-25.6e %-25.6e\n", "double", sizeof(double), sizeof(double)*8, - DBL_MAX, DBL_MAX);
    return 0;
}