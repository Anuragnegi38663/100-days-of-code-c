/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 49 Question: 98
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Print initials of a name with the surname displayed in full.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int len = 0, lastSpace = -1;
    fgets(str, sizeof(str), stdin);
    while (str[len] != '\0' && str[len] != '\n') {
        if (str[len] == ' ') {
            lastSpace = len;
        }
        len++;
    }
    for (int i = 0; i < lastSpace; i++) {
        if ((i == 0 || str[i - 1] == ' ') && str[i] != ' ') {
            printf("%c.", str[i]);
        }
    }
    if (lastSpace != -1) {
        printf(" ");
        for (int i = lastSpace + 1; i < len; i++) {
            printf("%c", str[i]);
        }
    } else {
        for (int i = 0; i < len; i++) {
            printf("%c", str[i]);
        }
    }
    return 0;
}