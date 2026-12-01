/*
Day 61 - Q111
Question: Write a program to take an integer array arr and an integer k as inputs. Find the first negative integer in each subarray of size k. If no negative exists in a window, print 0 for that window.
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
        int x = 0;
        for (int j = i; j < (i + k); j++)
            if (a[j] < 0) {
            x = a[j];
            break;
        }

        if (i)
            printf(" ");
        printf("%d", x);
    }

    printf("\n");
    return 0;
}
