/* Q057: Find the sum of array elements. */

#include <stdio.h>

int main(){

    int n,a[100],i,sum=0;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++){ scanf("%d",&a[i]); sum+=a[i]; }
    printf("%d",sum);

    return 0;

}
