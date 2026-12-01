/* Q066: Insert an element in a sorted array at the appropriate position. */

#include <stdio.h>

int main(){

    int n,a[101],x,i,pos;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter x: ");

    scanf("%d",&x);

    pos=0;
    while(pos<n&&a[pos]<x) pos++;
    for(i=n;i>pos;i--) a[i]=a[i-1];
    a[pos]=x;
    for(i=0;i<=n;i++){
        if(i) printf(" ");
printf("%d",a[i]);

    }

    return 0;

}
