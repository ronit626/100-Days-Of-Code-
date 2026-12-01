/*
Day 76 - Q126
Question: Ask the user for a filename. Check if it exists by opening it in read mode. If the file pointer is NULL, print an error; otherwise display its content.
*/

#include <stdio.h>

int main() {
    char filename[200];
    char line[500];
    scanf("%199s", filename);
    FILE * fp = fopen(filename, "r");
    if (fp == NULL) {
        puts("Error: File does not exist!");
        return 0;
    }
    puts("File opened successfully.");
    while (fgets(line, sizeof(line), fp))
        printf("%s", line);

    fclose(fp);
    return 0;
}
