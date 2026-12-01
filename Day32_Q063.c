/* Q063: Merge two arrays. */

#include <stdio.h>

int main(){

    int n,m,a[100],i;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter m: ");

    scanf("%d",&m);

    for(i=n;i<n+m;i++) scanf("%d",&a[i]);
    for(i=0;i<n+m;i++){
        if(i) printf(" ");
printf("%d",a[i]);

    }

    return 0;

}
