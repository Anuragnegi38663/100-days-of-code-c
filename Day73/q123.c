/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 73 Question: 123
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.
*/
#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        return 1;
    }
    int ch;
    int chars = 0, words = 0, lines = 0;
    int inWord = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    if (chars > 0 && ch != '\n') {
        lines++;
    }
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d", chars, words, lines);
    return 0;
}