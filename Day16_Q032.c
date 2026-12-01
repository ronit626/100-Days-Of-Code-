/* Q032: Write a program to check if a number is a palindrome. */

#include <stdio.h>

int main(){

    int n,temp,r=0;

    printf("Enter n: ");

    scanf("%d",&n);

    temp=n;
    while(temp>0){
        r=r*10+temp%10;
        temp/=10;

    }
    if(r==n) printf("Palindrome");
else printf("Not palindrome");

    return 0;

}
