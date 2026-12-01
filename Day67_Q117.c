/*
Day 67 - Q117
Question: Write a program to take two sorted arrays of size m and n as input. Merge them so the merged array is also sorted and print it.
*/

#include <stdio.h>

int main() {
    int m;
    int n;
    int a[100];
    int b[100];
    int i = 0;
    int j = 0;
    scanf("%d", &m);
    for (int x = 0; x < m; x++)
        scanf("%d", &a[x]);

    scanf("%d", &n);
    for (int x = 0; x < n; x++)
        scanf("%d", &b[x]);

    int first = 1;
    while ((i < m) || (j < n)) {
        int v;
        if ((j == n) || ((i < m) && (a[i] <= b[j])))
            v = a[i++];
        else
            v = b[j++];
        if (!first)
            printf(" ");
        printf("%d", v);
        first = 0;
    }

    printf("\n");
    return 0;
}
