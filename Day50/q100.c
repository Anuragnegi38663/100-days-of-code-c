/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 50 Question: 100
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Print all sub-strings of a string.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int len = 0, first = 1;
    fgets(str, sizeof(str), stdin);
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    for (int i = 0; i < len; i++) {
        for (int j = i; j < len; j++) {
            if (!first) {
                printf(",");
            }
            first = 0;
            for (int k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
        }
    }
    return 0;
}