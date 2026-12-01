/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 41 Question: 82
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Print each character of a string on a new line.
*/
#include <stdio.h>
int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        printf("%c\n", str[i]);
    }
    return 0;
}