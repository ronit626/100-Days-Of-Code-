/* Q092: Find the first repeating lowercase alphabet in a string. */

#include <stdio.h>

int main(){

    char s[1000];
    int f[26]={0},i;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0'&&s[i]!='\n';i++){
        if(s[i]>='a'&&s[i]<='z'){
            f[s[i]-'a']++;
            if(f[s[i]-'a']==2){
                printf("%c",s[i]);

                return 0;

            }

        }

    }

    return 0;

}
