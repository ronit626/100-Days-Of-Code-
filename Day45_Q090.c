/* Q090: Toggle case of each character in a string. */

#include <stdio.h>

int main(){

    char s[1000];
    int i;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0';i++){
        if(s[i]>='a'&&s[i]<='z') s[i]=s[i]-'a'+'A';
else if(s[i]>='A'&&s[i]<='Z') s[i]=s[i]-'A'+'a';

    }
    printf("%s",s);

    return 0;

}
