/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 61 Question: 111
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.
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
        int firstNeg = 0;
        for (int j = 0; j < k; j++) {
            if (arr[i + j] < 0) {
                firstNeg = arr[i + j];
                break;
            }
        }
        printf("%d", firstNeg);
        if (i < n - k) {
            printf(" ");
        }
    }
    return 0;
}