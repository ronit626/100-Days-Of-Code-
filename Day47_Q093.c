/* Q093: Check if two strings are anagrams of each other. */
#include <stdio.h>
#include <string.h>
int main(){
    char a[200],b[200];
    int f[256]={0},i;
    fgets(a,200,stdin); fgets(b,200,stdin);
    a[strcspn(a,"\n")]=0; b[strcspn(b,"\n")]=0;
    for(i=0;a[i];i++) f[(unsigned char)a[i]]++;
    for(i=0;b[i];i++) f[(unsigned char)b[i]]--;
    for(i=0;i<256;i++) if(f[i]!=0){ printf("Not anagrams"); return 0; }
    printf("Anagrams");
    return 0;
}
