/*
Day 68 - Q118
Question: Write a program to take an input array of size n containing all integers from 0 to n except one. Print the missing number.
*/

#include <stdio.h>

int main() {
    int n;
    int x;
    long long sum = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        sum += x;
    }

    long long expected = (((long long) n) * (n + 1)) / 2;
    printf("%lld\n", expected - sum);
    return 0;
}
