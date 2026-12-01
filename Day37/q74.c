/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 37 Question: 74
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the transpose of a matrix.
*/
#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int mat[r][c], trans[c][r];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            trans[j][i] = mat[i][j];
        }
    }
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}