/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 67 Question: 117
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
*/
#include <stdio.h>
int main() {
    int m, n;
    scanf("%d", &m);
    int nums1[m];
    for (int i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }
    scanf("%d", &n);
    int nums2[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums2[i]);
    }
    int merged[m + n];
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k++] = nums1[i++];
        } else {
            merged[k++] = nums2[j++];
        }
    }
    while (i < m) {
        merged[k++] = nums1[i++];
    }
    while (j < n) {
        merged[k++] = nums2[j++];
    }
    for (int p = 0; p < m + n; p++) {
        printf("%d", merged[p]);
        if (p < m + n - 1) {
            printf(" ");
        }
    }
    return 0;
}