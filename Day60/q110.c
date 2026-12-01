/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 60 Question: 110
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
*/
#include <stdio.h>
int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);
    if (k > n || k <= 0) {
        return 0;
    }
    for (int i = 0; i <= n - k; i++) {
        int maxVal = arr[i];
        for (int j = 1; j < k; j++) {
            if (arr[i + j] > maxVal) {
                maxVal = arr[i + j];
            }
        }
        printf("%d", maxVal);
        if (i < n - k) {
            printf(" ");
        }
    }
    return 0;
}