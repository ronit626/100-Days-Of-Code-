/* Q059: Count even and odd numbers in an array. */

#include <stdio.h>

int main(){

    int n,a[100],i,e=0,o=0;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter a: ");

        scanf("%d",&a[i]);

        if(a[i]%2==0) e++;
else o++;

    }
    printf("Even=%d, Odd=%d",e,o);

    return 0;

}
