/* Q068: Delete an element from an array. */

#include <stdio.h>

int main(){

    int n,a[100],pos,i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter pos: ");

    scanf("%d",&pos);

    for(i=pos;i<n-1;i++) a[i]=a[i+1];
    for(i=0;i<n-1;i++){
        if(i) printf(" ");
printf("%d",a[i]);

    }

    return 0;

}
