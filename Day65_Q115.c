/*
Day 65 - Q115
Question: Write a program to take two lowercase strings s and t as inputs. Print Anagram if they contain the same characters with the same frequencies, otherwise print Not Anagram.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char s[500];
    char t[500];
    int f[26] = {0};
    scanf("%499s %499s", s, t);
    if (strlen(s) != strlen(t)) {
        puts("Not Anagram");
        return 0;
    }
    for (int i = 0; s[i]; i++) {
        f[s[i] - 'a']++;
        f[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++)
        if (f[i]) {
        puts("Not Anagram");
        return 0;
    }

    puts("Anagram");
    return 0;
}
