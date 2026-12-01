/* Q098: Print initials of a name with the surname displayed in full. */
#include <stdio.h>
#include <string.h>
int main(){
    char s[200]; int i,last=0;
    fgets(s,200,stdin); s[strcspn(s,"\n")]=0;
    for(i=0;s[i];i++) if(s[i]==' ') last=i+1;
    if(last==0){ printf("%s",s); return 0; }
    printf("%c.",s[0]);
    for(i=1;i<last-1;i++) if(s[i-1]==' '&&s[i]!=' ') printf("%c.",s[i]);
    printf(" %s",s+last);
    return 0;
}
