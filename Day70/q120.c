/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 70 Question: 120
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take a string input. Change it to sentence case.
*/
#include <stdio.h>
int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    int newWord = 1;
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == ' ') {
            newWord = 1;
        } else {
            if (newWord && str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            } else if (!newWord && str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }
            newWord = 0;
        }
    }
    printf("%s", str);
    return 0;
}