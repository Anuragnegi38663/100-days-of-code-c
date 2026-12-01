/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 91 Question: 141
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/
#include <stdio.h>
struct Student {
    char name[100];
    int roll_no;
    int marks;
};
int main() {
    struct Student s;
    scanf("%s %d %d", s.name, &s.roll_no, &s.marks);
    printf("Name: %s | Roll: %d | Marks: %d", s.name, s.roll_no, s.marks);
    return 0;
}