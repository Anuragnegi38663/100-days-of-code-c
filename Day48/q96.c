/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 48 Question: 96
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Reverse each word in a sentence without changing the word order.
*/
#include <stdio.h>
int main() {
    char str[1000];
    int start = 0;
    fgets(str, sizeof(str), stdin);
    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            int left = start, right = i - 1;
            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }
            start = i + 1;
            if (str[i] == '\n' || str[i] == '\0') {
                break;
            }
        }
    }
    printf("%s", str);
    return 0;
}