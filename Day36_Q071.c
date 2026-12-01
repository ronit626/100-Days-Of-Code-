/* Q071: Read and print a matrix. */

#include <stdio.h>

int main(){

    int r,c,a[20][20],i,j;

    printf("Enter r and c: ");

    scanf("%d %d",&r,&c);

    for(i=0;i<r;i++) for(j=0;j<c;j++) scanf("%d",&a[i][j]);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(j) printf(" ");
printf("%d",a[i][j]);

        }
        printf("\n");

    }

    return 0;

}
