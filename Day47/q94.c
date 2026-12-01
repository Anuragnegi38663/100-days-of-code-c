/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 47 Question: 94
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the longest word in a sentence.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int maxLen = 0, currLen = 0, maxStart = 0, currStart = 0;
    fgets(str, sizeof(str), stdin);
    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            if (currLen > maxLen) {
                maxLen = currLen;
                maxStart = currStart;
            }
            currLen = 0;
            currStart = i + 1;
            if (str[i] == '\n' || str[i] == '\0') {
                break;
            }
        } else {
            currLen++;
        }
    }
    for (int i = maxStart; i < maxStart + maxLen; i++) {
        printf("%c", str[i]);
    }
    return 0;
}