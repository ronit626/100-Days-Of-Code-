/*
Day 60 - Q110
Question: Write a program to take an integer array arr and an integer k as inputs. Find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces.
*/

#include <stdio.h>

int main() {
    int n;
    int k;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &k);
    for (int i = 0; i <= (n - k); i++) {
        int m = a[i];
        for (int j = i + 1; j < (i + k); j++)
            if (a[j] > m)
            m = a[j];

        if (i)
            printf(" ");
        printf("%d", m);
    }

    printf("\n");
    return 0;
}
