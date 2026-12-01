/* Q080: Multiply two matrices. */

#include <stdio.h>

int main(){

    int r1,c1,r2,c2,a[20][20],b[20][20],p[20][20]={0},i,j,k;

    printf("Enter r1 and c1: ");

    scanf("%d %d",&r1,&c1);

    for(i=0;i<r1;i++) for(j=0;j<c1;j++) scanf("%d",&a[i][j]);
    printf("Enter r2 and c2: ");

    scanf("%d %d",&r2,&c2);

    for(i=0;i<r2;i++) for(j=0;j<c2;j++) scanf("%d",&b[i][j]);
    for(i=0;i<r1;i++) for(j=0;j<c2;j++)
    for(k=0;k<c1;k++) p[i][j]+=a[i][k]*b[k][j];
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            if(j) printf(" ");
printf("%d",p[i][j]);

        }
        printf("\n");

    }

    return 0;

}
