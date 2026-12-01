/* Q077: Check if the elements on the diagonal of a matrix are distinct. */

#include <stdio.h>

int main(){

    int n,m,a[20][20],i,j,k,distinct=1;

    printf("Enter n and m: ");

    scanf("%d %d",&n,&m);

    for(i=0;i<n;i++) for(j=0;j<m;j++) scanf("%d",&a[i][j]);
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i][i]==a[j][j]) distinct=0;

        }

    }
    if(distinct) printf("True");
else printf("False");

    return 0;

}
