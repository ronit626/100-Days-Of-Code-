/* Q026: Write a program to print numbers from 1 to n. */

#include <stdio.h>

int main(){

    int n,i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=1;i<=n;i++){
        if(i>1) printf(" ");
printf("%d",i);

    }

    return 0;

}
