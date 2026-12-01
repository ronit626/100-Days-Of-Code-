/* Q073: Find the sum of each row of a matrix and store it in an array. */

#include <stdio.h>

int main(){

    int r,c,a[20][20],i,j,sum;

    printf("Enter r and c: ");

    scanf("%d %d",&r,&c);

    for(i=0;i<r;i++) for(j=0;j<c;j++) scanf("%d",&a[i][j]);
    for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++) sum+=a[i][j];
        if(i) printf(" ");
printf("%d",sum);

    }

    return 0;

}
