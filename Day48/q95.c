/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 48 Question: 95
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Check if one string is a rotation of another.
*/
#include <stdio.h>
int main() {
    char str1[1000], str2[1000];
    int len1 = 0, len2 = 0, isRotation = 0;
    fgets(str1, sizeof(str1), stdin);
    fgets(str2, sizeof(str2), stdin);
    while (str1[len1] != '\0' && str1[len1] != '\n') {
        len1++;
    }
    while (str2[len2] != '\0' && str2[len2] != '\n') {
        len2++;
    }
    if (len1 == len2 && len1 > 0) {
        for (int shift = 0; shift < len1; shift++) {
            int match = 1;
            for (int i = 0; i < len1; i++) {
                if (str1[(shift + i) % len1] != str2[i]) {
                    match = 0;
                    break;
                }
            }
            if (match) {
                isRotation = 1;
                break;
            }
        }
    }
    if (isRotation) {
        printf("Rotation");
    } else {
        printf("Not rotation");
    }
    return 0;
}