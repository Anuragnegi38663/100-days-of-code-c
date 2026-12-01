/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 47 Question: 93
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Check if two strings are anagrams of each other.
*/
#include <stdio.h>
int main() {
    char str1[1000], str2[1000];
    int freq[256] = {0}, len1 = 0, len2 = 0, isAnagram = 1;
    fgets(str1, sizeof(str1), stdin);
    fgets(str2, sizeof(str2), stdin);
    while (str1[len1] != '\0' && str1[len1] != '\n') {
        len1++;
    }
    while (str2[len2] != '\0' && str2[len2] != '\n') {
        len2++;
    }
    if (len1 != len2) {
        isAnagram = 0;
    } else {
        for (int i = 0; i < len1; i++) {
            freq[(unsigned char)str1[i]]++;
            freq[(unsigned char)str2[i]]--;
        }
        for (int i = 0; i < 256; i++) {
            if (freq[i] != 0) {
                isAnagram = 0;
                break;
            }
        }
    }
    if (isAnagram) {
        printf("Anagrams");
    } else {
        printf("Not anagrams");
    }
    return 0;
}