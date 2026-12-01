/* Q031: Write a program to take a number as input and print its equivalent binary representation. */

#include <stdio.h>

int main(){

    int n,a[32],i=0;

    printf("Enter n: ");

    scanf("%d",&n);

    if(n==0){ printf("0"); return 0; }
while(n>0){
    a[i++]=n%2;
    n/=2;

}
while(i--) printf("%d",a[i]);

return 0;

}
