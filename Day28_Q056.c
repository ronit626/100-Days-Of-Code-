/* Q056: Read and print elements of a one-dimensional array. */

#include <stdio.h>

int main(){

    int n,a[100],i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n;i++){
        if(i) printf(" ");
printf("%d",a[i]);

    }

    return 0;

}
