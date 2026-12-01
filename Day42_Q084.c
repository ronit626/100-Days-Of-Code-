/* Q084: Convert a lowercase string to uppercase without using built-in functions. */

#include <stdio.h>

int main(){

    char s[1000];
    int i;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0'&&s[i]!='\n';i++){
        if(s[i]>='a'&&s[i]<='z') s[i]=s[i]-'a'+'A';

    }
    printf("%s",s);

    return 0;

}
