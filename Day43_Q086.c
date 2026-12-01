/* Q086: Check if a string is a palindrome. */

#include <stdio.h>
#include <string.h>

int main(){

    char s[1000];
    int i,n,ok=1;

    fgets(s,1000,stdin);
    n=strlen(s);
    if(n>0&&s[n-1]=='\n') n--;
for(i=0;i<n/2;i++){
    if(s[i]!=s[n-1-i]){ ok=0; break; }

}
if(ok) printf("Palindrome");
else printf("Not palindrome");

return 0;

}
