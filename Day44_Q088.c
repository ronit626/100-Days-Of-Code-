/* Q088: Replace spaces with hyphens in a string. */

#include <stdio.h>

int main(){

    char s[1000];
    int i;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0';i++){
        if(s[i]==' ') s[i]='-';

    }
    printf("%s",s);

    return 0;

}
