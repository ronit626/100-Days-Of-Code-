/* Q076: Check if a matrix is symmetric. */

#include <stdio.h>

int main(){

    int n,m,a[20][20],i,j,sym=1;

    printf("Enter n and m: ");

    scanf("%d %d",&n,&m);

    for(i=0;i<n;i++) for(j=0;j<m;j++) scanf("%d",&a[i][j]);
    if(n!=m) sym=0;
else{
    for(i=0;i<n;i++) for(j=0;j<m;j++)
    if(a[i][j]!=a[j][i]) sym=0;

}
if(sym) printf("True");
else printf("False");

return 0;

}
