/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 93 Question: 143
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find and print the student with the highest marks.
*/
#include <stdio.h>
struct Student {
    char name[100];
    int roll_no;
    int marks;
};
int main() {
    int n;
    scanf("%d", &n);
    if (n <= 0) {
        return 0;
    }
    struct Student students[n];
    int maxIdx = 0;
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
        if (students[i].marks > students[maxIdx].marks) {
            maxIdx = i;
        }
    }
    printf("Topper: %s (Marks: %d)", students[maxIdx].name, students[maxIdx].marks);
    return 0;
}