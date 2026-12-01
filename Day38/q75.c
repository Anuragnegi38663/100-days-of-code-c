/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 38 Question: 75
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Add two matrices.
*/
#include <stdio.h>
int main() {
    int r1, c1, r2, c2;
    scanf("%d %d", &r1, &c1);
    int mat1[r1][c1];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &mat1[i][j]);
        }
    }
    scanf("%d %d", &r2, &c2);
    int mat2[r2][c2];
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &mat2[i][j]);
        }
    }
    if (r1 == r2 && c1 == c2) {
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++) {
                printf("%d ", mat1[i][j] + mat2[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}