/* Q085: Reverse a string. */

#include <stdio.h>
#include <string.h>

int main(){

    char s[1000];
    int i,n;

    fgets(s,1000,stdin);
    n=strlen(s);
    if(n>0&&s[n-1]=='\n') n--;
for(i=n-1;i>=0;i--) printf("%c",s[i]);

    return 0;

}
