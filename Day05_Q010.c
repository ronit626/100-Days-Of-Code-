/* Q010: Write a program to input time in seconds and convert it to hours:minutes:seconds format. */

#include <stdio.h>

int main(){

    int s,h,m,sec;

    printf("Enter s: ");

    scanf("%d",&s);

    h=s/3600;
    s=s%3600;
    m=s/60;
    sec=s%60;
    printf("%d:%d:%d",h,m,sec);

    return 0;

}
