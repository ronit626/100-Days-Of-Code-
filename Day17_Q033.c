/* Q033: Write a program to check if a number is an Armstrong number. */

#include <stdio.h>

int main(){

    int n,temp,d,sum=0,p=1;

    printf("Enter n: ");

    scanf("%d",&n);

    temp=n;
    while(temp>0){
        d=temp%10;
        p=d*d*d;
        sum+=p;
        temp/=10;

    }
    if(sum==n) printf("Armstrong");
else printf("Not Armstrong");

    return 0;

}
