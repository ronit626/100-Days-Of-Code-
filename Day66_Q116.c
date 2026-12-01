/*
Day 66 - Q116
Question: Write a program to take a positive integer array nums and an integer target. Find two distinct indices whose values add to target. Print the indices, or -1 -1 if no solution exists.
*/

#include <stdio.h>

int main() {
    int n;
    int target;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &target);
    for (int i = 0; i < (n - 1); i++)
        for (int j = i + 1; j < n; j++)
        if ((a[i] + a[j]) == target) {
        printf("%d %d\n", i, j);
        return 0;
    }


    puts("-1 -1");
    return 0;
}
