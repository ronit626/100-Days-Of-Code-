/* Q094: Find the longest word in a sentence. */
#include <stdio.h>
#include <string.h>
int main(){
    char s[500],word[100],longest[100]="";
    int i=0,j=0;
    fgets(s,500,stdin);
    while(1){
        if(s[i]!=' '&&s[i]!='\n'&&s[i]!='\0') word[j++]=s[i];
        else if(j>0){
            word[j]='\0';
            if(strlen(word)>strlen(longest)) strcpy(longest,word);
            j=0;
        }
        if(s[i]=='\0'||s[i]=='\n') break;
        i++;
    }
    printf("%s",longest);
    return 0;
}
