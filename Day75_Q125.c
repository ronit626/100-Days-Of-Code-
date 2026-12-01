/*
Day 75 - Q125
Question: Open an existing file in append mode and allow the user to enter a new line of text. Append it without overwriting existing content.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char filename[200];
    char text[1000];
    scanf("%199s", filename);
    getchar();
    fgets(text, sizeof(text), stdin);
    FILE * fp = fopen(filename, "a");
    if (!fp) {
        puts("Error opening file.");
        return 1;
    }
    fputs(text, fp);
    if (strchr(text, '\n') == NULL)
        fputc('\n', fp);
    fclose(fp);
    puts("Text appended successfully.");
    return 0;
}
