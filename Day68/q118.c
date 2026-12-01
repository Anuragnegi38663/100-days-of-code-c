/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 68 Question: 118
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int nums[n];
    int actualSum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        actualSum += nums[i];
    }
    int expectedSum = n * (n + 1) / 2;
    printf("%d", expectedSum - actualSum);
    return 0;
}