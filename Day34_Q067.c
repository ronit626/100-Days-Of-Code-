/* Q067: Insert an element in an array at a given position. */

#include <stdio.h>

int main(){

    int n,a[101],pos,x,i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter pos and x: ");

    scanf("%d %d",&pos,&x);

    for(i=n;i>pos;i--) a[i]=a[i-1];
    a[pos]=x;
    for(i=0;i<=n;i++){
        if(i) printf(" ");
printf("%d",a[i]);

    }

    return 0;

}
