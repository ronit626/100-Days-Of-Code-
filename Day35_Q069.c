/* Q069: Find the second largest element in an array. */

#include <stdio.h>

int main(){

    int n,a[100],i,largest,second;

    printf("Enter n: ");

    scanf("%d",&n);

    for(i=0;i<n;i++) scanf("%d",&a[i]);
    largest=second=a[0];
    for(i=1;i<n;i++){
        if(a[i]>largest){
            second=largest;
            largest=a[i];

        }
        else if(a[i]>second&&a[i]!=largest) second=a[i];

    }
    printf("%d",second);

    return 0;

}
