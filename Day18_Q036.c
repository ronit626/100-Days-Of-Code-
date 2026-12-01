/* Q036: Write a program to find the HCF (GCD) of two numbers. */

#include <stdio.h>

int main(){

    int a,b,t;

    printf("Enter a and b: ");

    scanf("%d %d",&a,&b);

    while(b!=0){
        t=a%b;
        a=b;
        b=t;

    }
    printf("%d",a);

    return 0;

}
