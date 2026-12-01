/* Q097: Print the initials of a name. */
#include <stdio.h>
#include <string.h>
int main(){
    char s[200]; int i;
    fgets(s,200,stdin);
    if(s[0]!=' '&&s[0]!='\n') printf("%c.",s[0]);
    for(i=1;s[i];i++) if(s[i-1]==' '&&s[i]!=' '&&s[i]!='\n') printf("%c.",s[i]);
    return 0;
}
