/* Q087: Count spaces, digits, and special characters in a string. */

#include <stdio.h>

int main(){

    char s[1000];
    int i,sp=0,d=0,sc=0;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0'&&s[i]!='\n';i++){
        if(s[i]==' ') sp++;
else if(s[i]>='0'&&s[i]<='9') d++;
        else if(!((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z'))) sc++;

    }
    printf("Spaces=%d, Digits=%d, Special=%d",sp,d,sc);

    return 0;

}
