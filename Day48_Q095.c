/* Q095: Check if one string is a rotation of another. */
#include <stdio.h>
#include <string.h>
int main(){
    char a[200],b[200],t[400];
    fgets(a,200,stdin); fgets(b,200,stdin);
    a[strcspn(a,"\n")]=0; b[strcspn(b,"\n")]=0;
    if(strlen(a)!=strlen(b)){ printf("Not rotation"); return 0; }
    strcpy(t,a); strcat(t,a);
    if(strstr(t,b)) printf("Rotation");
    else printf("Not rotation");
    return 0;
}
