/* Q040: Write a program to find the 1’s complement of a binary number and print it. */

#include <stdio.h>

int main(){

    char c;

    while(scanf("%c",&c)==1&&c!='\n'){
        if(c=='0') printf("1");
else if(c=='1') printf("0");

    }

    return 0;

}
