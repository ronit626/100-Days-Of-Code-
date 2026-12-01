/* Q070: Rotate an array to the right by k positions. */

#include <stdio.h>

int main(){

    int n,a[100],k,i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter k: ");

    scanf("%d",&k);

    k%=n;
    for(i=n-k;i<n;i++) printf("%d ",a[i]);
    for(i=0;i<n-k;i++) printf("%d%s",a[i],i==n-k-1?"":" ");

    return 0;

}
