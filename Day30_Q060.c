/* Q060: Count positive, negative, and zero elements in an array. */

#include <stdio.h>

int main(){

    int n,a[100],i,p=0,ne=0,z=0;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter a: ");

        scanf("%d",&a[i]);

        if(a[i]>0) p++;
else if(a[i]<0) ne++;
        else z++;

    }
    printf("Positive=%d, Negative=%d, Zero=%d",p,ne,z);

    return 0;

}
