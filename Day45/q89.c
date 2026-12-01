/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 45 Question: 89
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Count frequency of a given character in a string.
*/
#include <stdio.h>
int main() {
    char str[1000], target;
    int count = 0;
    fgets(str, sizeof(str), stdin);
    scanf(" %c", &target);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == target) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}