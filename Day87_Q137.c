/* Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role. */
#include <stdio.h>
#include <string.h>

int main() {
    enum Role {ADMIN, USER, GUEST};
    char role[20];
    enum Role r;

    scanf("%19s", role);
    if (strcmp(role, "ADMIN") == 0)
        r = ADMIN;
    else if (strcmp(role, "USER") == 0)
        r = USER;
    else
        r = GUEST;

    switch (r) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }
    return 0;
}
