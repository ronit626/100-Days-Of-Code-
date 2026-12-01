/* Q065: Search in a sorted array using binary search. */

#include <stdio.h>

int main(){

    int n,a[100],x,l=0,r,mid,pos=-1,i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter x: ");

    scanf("%d",&x);

    r=n-1;
    while(l<=r){
        mid=(l+r)/2;
        if(a[mid]==x){ pos=mid; break; }
if(a[mid]<x) l=mid+1;
        else r=mid-1;

    }
    if(pos==-1) printf("-1");
else printf("Found at index %d",pos);

    return 0;

}
