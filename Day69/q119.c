/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 69 Question: 119
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int nums[n];
    int seen[100001] = {0};
    int repeated = -1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        if (seen[nums[i]] == 1) {
            repeated = nums[i];
        }
        seen[nums[i]] = 1;
    }
    printf("%d", repeated);
    return 0;
}
