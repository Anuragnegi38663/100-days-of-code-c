/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 78 Question: 128
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
*/
#include <stdio.h>
int main() {
    FILE *fp = fopen("text.txt", "r");
    if (fp == NULL) {
        return 1;
    }
    int ch;
    int vowels = 0, consonants = 0;
    while ((ch = fgetc(fp)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d", vowels, consonants);
    return 0;
}
