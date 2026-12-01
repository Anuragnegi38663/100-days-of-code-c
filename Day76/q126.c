/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 76 Question: 126
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.
*/
#include <stdio.h>
int main() {
    char filename[100];
    scanf("%s", filename);
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!");
        return 1;
    }
    printf("File opened successfully.\n");
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}