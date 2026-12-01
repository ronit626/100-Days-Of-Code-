/*
Day 84 - Q134
Question: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>
#include <string.h>

int main() {
    enum Status { SUCCESS, FAILURE, TIMEOUT };
    char status[20];
    enum Status value;

    scanf("%19s", status);

    if (strcmp(status, "SUCCESS") == 0)
        value = SUCCESS;
    else if (strcmp(status, "FAILURE") == 0)
        value = FAILURE;
    else
        value = TIMEOUT;

    switch (value) {
        case SUCCESS:
            printf("Operation successful");
            break;
        case FAILURE:
            printf("Operation failed");
            break;
        case TIMEOUT:
            printf("Operation timed out");
            break;
    }

    return 0;
}
