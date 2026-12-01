/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 39 Question: 77
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Check if the elements on the diagonal of a matrix are distinct.
*/
#include <stdio.h>
int main() {
    int r, c, distinct = 1;
    scanf("%d %d", &r, &c);
    int mat[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    int limit = (r < c) ? r : c;
    for (int i = 0; i < limit; i++) {
        for (int j = i + 1; j < limit; j++) {
            if (mat[i][i] == mat[j][j]) {
                distinct = 0;
                break;
            }
        }
        if (!distinct) {
            break;
        }
    }
    if (distinct) {
        printf("True");
    } else {
        printf("False");
    }
    return 0;
}