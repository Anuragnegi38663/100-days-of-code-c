/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 94 Question: 144
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Write a function that accepts a structure as parameter and prints its members.
*/
#include <stdio.h>
struct Student {
    char name[100];
    int roll_no;
    int marks;
};
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d", s.name, s.roll_no, s.marks);
}
int main() {
    struct Student s;
    scanf("%s %d %d", s.name, &s.roll_no, &s.marks);
    printStudent(s);
    return 0;
}