/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 42 Question: 84
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Convert a lowercase string to uppercase without using built-in functions.
*/
#include <stdio.h>
int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }
    printf("%s", str);
    return 0;
}