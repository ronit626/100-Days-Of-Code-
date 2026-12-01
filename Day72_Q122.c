/*
Day 72 - Q122
Question: Write a C program that opens an existing file such as info.txt and reads its contents using fgets(). Print all lines until EOF is reached.
*/

#include <stdio.h>

int main() {
    FILE * fp = fopen("info.txt", "r");
    char line[500];
    if (fp == NULL) {
        puts("Error opening file.");
        return 1;
    }
    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);
    return 0;
}
