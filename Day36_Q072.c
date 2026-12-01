/* Q072: Find the sum of all elements in a matrix. */

#include <stdio.h>

int main(){

    int r,c,a[20][20],i,j,sum=0;

    printf("Enter r and c: ");

    scanf("%d %d",&r,&c);

    for(i=0;i<r;i++) for(j=0;j<c;j++){ scanf("%d",&a[i][j]); sum+=a[i][j]; }
    printf("%d",sum);

    return 0;

}
