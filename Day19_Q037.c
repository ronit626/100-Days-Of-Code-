/* Q037: Write a program to find the LCM of two numbers. */

#include <stdio.h>

int main(){

    int a,b,x,y,t;

    printf("Enter a and b: ");

    scanf("%d %d",&a,&b);

    x=a;y=b;
    while(y!=0){
        t=x%y;
        x=y;
        y=t;

    }
    printf("%d",a/x*b);

    return 0;

}
