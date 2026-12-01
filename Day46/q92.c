/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 46 Question: 92
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the first repeating lowercase alphabet in a string.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int freq[26] = {0};
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int idx = str[i] - 'a';
            freq[idx]++;
            if (freq[idx] == 2) {
                printf("%c", str[i]);
                return 0;
            }
        }
    }
    return 0;
}