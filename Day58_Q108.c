/* Q108: Print product of array except self for every element. */
#include <stdio.h>
int main(){
    int n,a[100],i,j; long long p;
    scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n;i++){
        p=1;
        for(j=0;j<n;j++) if(i!=j) p*=a[j];
        printf("%lld",p); if(i<n-1) printf(" ");
    }
    return 0;
}
