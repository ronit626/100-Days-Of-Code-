/* Q096: Reverse each word in a sentence without changing the word order. */
#include <stdio.h>
#include <string.h>
int main(){
    char s[500],t; int i,start=0,end;
    fgets(s,500,stdin); s[strcspn(s,"\n")]=0;
    for(i=0;;i++){
        if(s[i]==' '||s[i]=='\0'){
            end=i-1;
            while(start<end){ t=s[start]; s[start]=s[end]; s[end]=t; start++; end--; }
            start=i+1;
        }
        if(s[i]=='\0') break;
    }
    printf("%s",s);
    return 0;
}
