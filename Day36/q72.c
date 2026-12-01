/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 36 Question: 72
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the sum of all elements in a matrix.
*/
#include <stdio.h>
int main() {
    int r, c, sum = 0;
    scanf("%d %d", &r, &c);
    int mat[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            sum += mat[i][j];
        }
    }
    printf("%d", sum);
    return 0;
}