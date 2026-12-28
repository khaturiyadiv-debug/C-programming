#include <stdio.h>

void main(){
    int year,month,day,ip;
    printf("Enter the days: ");
    scanf("%d",&ip);

    year=ip/365;
    ip=ip%365;
    month=ip/30;
    ip=ip%30;
    day=ip;
    printf("Years:%d,Months:%d,Days:%d",year,month,day);
}