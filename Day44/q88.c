/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 44 Question: 88
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Replace spaces with hyphens in a string.
*/
#include <stdio.h>
int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == ' ') {
            str[i] = '-';
        }
    }
    printf("%s", str);
    return 0;
}