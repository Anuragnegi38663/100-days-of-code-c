/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 74 Question: 124
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/
#include <stdio.h>
int main() {
    char srcFile[100], destFile[100];
    scanf("%s %s", srcFile, destFile);
    FILE *src = fopen(srcFile, "r");
    if (src == NULL) {
        return 1;
    }
    FILE *dest = fopen(destFile, "w");
    if (dest == NULL) {
        fclose(src);
        return 1;
    }
    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }
    fclose(src);
    fclose(dest);
    printf("File copied successfully to %s", destFile);
    return 0;
}