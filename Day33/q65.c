/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 33 Question: 65
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Search in a sorted array using binary search.
*/
#include <stdio.h>
int main() {
    int n, key, found = -1;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &key);
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) {
            found = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found != -1) {
        printf("Found at index %d", found);
    } else {
        printf("-1");
    }
    return 0;
}