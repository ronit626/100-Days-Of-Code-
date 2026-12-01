/* Q083: Count vowels and consonants in a string. */

#include <stdio.h>

int main(){

    char s[1000];
    int i,v=0,c=0;

    fgets(s,1000,stdin);
    for(i=0;s[i]!='\0'&&s[i]!='\n';i++){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U') v++;
        else if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')) c++;

    }
    printf("Vowels=%d, Consonants=%d",v,c);

    return 0;

}
