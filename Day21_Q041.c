/* Q041: Write a program to swap the first and last digit of a number. */

#include <stdio.h>

int main(){

    int n,temp,last,first,p=1;

    printf("Enter n: ");

    scanf("%d",&n);

    temp=n;
    last=temp%10;
    while(temp>=10){
        temp/=10;
        p*=10;

    }
    first=temp;
    n=n-first*p-last;
    n=n+last*p+first;
    printf("%d",n);

    return 0;

}
