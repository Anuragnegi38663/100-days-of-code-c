/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 85 Question: 135
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Assign explicit values starting from 10 and print them.
*/
#include <stdio.h>
enum Values {
    A = 10,
    B,
    C
};
int main() {
    printf("A=%d\n", A);
    printf("B=%d\n", B);
    printf("C=%d\n", C);
    return 0;
}