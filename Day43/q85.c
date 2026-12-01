/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 43 Question: 85
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Reverse a string.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int len = 0;
    fgets(str, sizeof(str), stdin);
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}