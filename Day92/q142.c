/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 92 Question: 142
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Store details of 5 students in an array of structures and print all.
*/
#include <stdio.h>
struct Student {
    char name[100];
    int roll_no;
    int marks;
};
int main() {
    struct Student students[5];
    for (int i = 0; i < 5; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
    }
    printf("Name\tRoll\tMarks\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\t%d\t%d\n", students[i].name, students[i].roll_no, students[i].marks);
    }
    return 0;
}