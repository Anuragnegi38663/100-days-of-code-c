/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 95 Question: 145
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Return a structure containing top student's details from a function.
*/
#include <stdio.h>
struct Student {
    char name[100];
    int roll_no;
    int marks;
};
struct Student getTopStudent(struct Student students[], int n) {
    struct Student top = students[0];
    for (int i = 1; i < n; i++) {
        if (students[i].marks > top.marks) {
            top = students[i];
        }
    }
    return top;
}
int main() {
    int n;
    scanf("%d", &n);
    if (n <= 0) {
        return 0;
    }
    struct Student students[n];
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
    }
    struct Student top = getTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %d", top.name, top.roll_no, top.marks);
    return 0;
}