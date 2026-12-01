/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 62 Question: 112
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.
*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n <= 0) {
        return 0;
    }
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int maxSoFar = arr[0];
    int currMax = arr[0];
    for (int i = 1; i < n; i++) {
        if (currMax + arr[i] > arr[i]) {
            currMax = currMax + arr[i];
        } else {
            currMax = arr[i];
        }
        if (currMax > maxSoFar) {
            maxSoFar = currMax;
        }
    }
    printf("%d", maxSoFar);
    return 0;
}