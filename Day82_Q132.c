/*
Day 82 - Q132
Question: Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go based on its value.
*/

#include <stdio.h>
#include <string.h>

int main() {
    enum Traffic { RED, YELLOW, GREEN };
    char light[20];
    enum Traffic value;

    scanf("%19s", light);

    if (strcmp(light, "RED") == 0)
        value = RED;
    else if (strcmp(light, "YELLOW") == 0)
        value = YELLOW;
    else
        value = GREEN;

    switch (value) {
        case RED:
            printf("Stop");
            break;
        case YELLOW:
            printf("Wait");
            break;
        case GREEN:
            printf("Go");
            break;
    }

    return 0;
}
