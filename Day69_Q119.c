/*
Day 69 - Q119
Question: Write a program to take an integer array as input in which only one element is repeated. Print the repeated element. Try to find it in one iteration.
*/

#include <stdio.h>

int main() {
    int n;
    int a[1000];
    int seen[1001] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (((a[i] >= 0) && (a[i] <= 1000)) && seen[a[i]]) {
            printf("%d\n", a[i]);
            return 0;
        }
        if ((a[i] >= 0) && (a[i] <= 1000))
            seen[a[i]] = 1;
    }

    return 0;
}
