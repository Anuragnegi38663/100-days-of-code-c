/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 64 Question: 114
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/
#include <stdio.h>
int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);
    int lastSeen[256];
    for (int i = 0; i < 256; i++) {
        lastSeen[i] = -1;
    }
    int maxLen = 0, start = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (lastSeen[ch] >= start) {
            start = lastSeen[ch] + 1;
        }
        lastSeen[ch] = i;
        int currLen = i - start + 1;
        if (currLen > maxLen) {
            maxLen = currLen;
        }
    }
    printf("%d", maxLen);
    return 0;
}