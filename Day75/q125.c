/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 75 Question: 125
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
*/
#include <stdio.h>
int main() {
    char text[256];
    fgets(text, sizeof(text), stdin);
    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        return 1;
    }
    fprintf(fp, "\n%s", text);
    fclose(fp);
    printf("File updated successfully with appended text.");
    return 0;
}