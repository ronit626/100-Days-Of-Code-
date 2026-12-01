/* Q101: Print first and last occurrence of target in a sorted array. */
#include <stdio.h>
int main(){
    int n,a[100],target,i,first=-1,last=-1;
    scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]); scanf("%d",&target);
    for(i=0;i<n;i++) if(a[i]==target){ if(first==-1) first=i; last=i; }
    printf("%d,%d",first,last);
    return 0;
}
