/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 35 Question: 69
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the second largest element in an array.
*/
#include <stdio.h>
#include <limits.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int largest = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    printf("%d", second);
    return 0;
}