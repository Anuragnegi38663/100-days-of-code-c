/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 77 Question: 127
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
*/
#include <stdio.h>
int main() {
    FILE *in = fopen("input.txt", "r");
    if (in == NULL) {
        return 1;
    }
    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        fclose(in);
        return 1;
    }
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }
        fputc(ch, out);
    }
    fclose(in);
    fclose(out);
    return 0;
}