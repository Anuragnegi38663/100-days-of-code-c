/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 41 Question: 81
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Count characters in a string without using built-in length functions.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int count = 0;
    fgets(str, sizeof(str), stdin);
    while (str[count] != '\0' && str[count] != '\n') {
        count++;
    }
    printf("%d", count);
    return 0;
}