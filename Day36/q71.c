/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 36 Question: 71
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Read and print a matrix.
*/
#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int mat[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}