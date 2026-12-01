/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 49 Question: 97
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Print the initials of a name.
*/
#include <stdio.h>
int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if ((i == 0 || str[i - 1] == ' ') && str[i] != ' ') {
            printf("%c.", str[i]);
        }
    }
    return 0;
}