/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 72 Question: 122
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.
*/
#include <stdio.h>
int main() {
    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL) {
        return 1;
    }
    char line[256];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}