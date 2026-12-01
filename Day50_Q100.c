/* Q100: Print all sub-strings of a string. */
#include <stdio.h>
#include <string.h>
int main(){
    char s[200]; int i,j,k,n,first=1;
    fgets(s,200,stdin); s[strcspn(s,"\n")]=0; n=strlen(s);
    for(i=0;i<n;i++) for(j=i;j<n;j++){
        if(!first) printf(","); first=0;
        for(k=i;k<=j;k++) printf("%c",s[k]);
    }
    return 0;
}
