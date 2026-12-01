/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 34 Question: 68
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Delete an element from an array.
*/
#include <stdio.h>
int main() {
    int n, pos;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &pos);
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    for (int i = 0; i < n - 1; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}