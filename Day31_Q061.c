/* Q061: Search for an element in an array using linear search. */

#include <stdio.h>

int main(){

    int n,a[100],i,x,pos=-1;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter x: ");

    scanf("%d",&x);

    for(i=0;i<n;i++) if(a[i]==x){ pos=i; break; }
    if(pos==-1) printf("-1");
else printf("Found at index %d",pos);

    return 0;

}
