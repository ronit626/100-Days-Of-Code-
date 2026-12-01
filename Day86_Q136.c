/*
Day 86 - Q136
Question: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
*/

#include <stdio.h>
#include <string.h>

int main() {
    enum Choice { ADD, SUBTRACT, MULTIPLY };
    char choice[20];
    int a, b;
    enum Choice value;

    scanf("%19s %d %d", choice, &a, &b);

    if (strcmp(choice, "ADD") == 0)
        value = ADD;
    else if (strcmp(choice, "SUBTRACT") == 0)
        value = SUBTRACT;
    else
        value = MULTIPLY;

    switch (value) {
        case ADD:
            printf("%d", a + b);
            break;
        case SUBTRACT:
            printf("%d", a - b);
            break;
        case MULTIPLY:
            printf("%d", a * b);
            break;
    }

    return 0;
}
