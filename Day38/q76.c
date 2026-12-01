/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 38 Question: 76
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Check if a matrix is symmetric.
*/
#include <stdio.h>
int main() {
    int r, c, isSymmetric = 1;
    scanf("%d %d", &r, &c);
    int mat[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    if (r != c) {
        isSymmetric = 0;
    } else {
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (mat[i][j] != mat[j][i]) {
                    isSymmetric = 0;
                    break;
                }
            }
            if (!isSymmetric) {
                break;
            }
        }
    }
    if (isSymmetric) {
        printf("True");
    } else {
        printf("False");
    }
    return 0;
}