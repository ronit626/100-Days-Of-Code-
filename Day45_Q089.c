/* Q089: Count frequency of a given character in a string. */

#include <stdio.h>

int main(){

    char s[1000],c;
    int i,count=0;

    fgets(s,1000,stdin);
    printf("Enter c: ");

    scanf("%c",&c);

    for(i=0;s[i]!='\0';i++) if(s[i]==c) count++;
    printf("%d",count);

    return 0;

}
