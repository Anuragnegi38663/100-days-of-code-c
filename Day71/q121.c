/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 71 Question: 121
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
*/
#include <stdio.h>
int main() {
    char name[100];
    int age;
    scanf("%s %d", name, &age);
    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        return 1;
    }
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt");
    return 0;
}