/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 96 Question: 146
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Create Employee structure with nested Date structure for joining date and print details.
*/
#include <stdio.h>
struct Date {
    int day;
    int month;
    int year;
};
struct Employee {
    char name[100];
    int id;
    struct Date joining_date;
};
int main() {
    struct Employee emp;
    scanf("%s %d %d %d %d", emp.name, &emp.id, &emp.joining_date.day, &emp.joining_date.month, &emp.joining_date.year);
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d", emp.name, emp.id, emp.joining_date.day, emp.joining_date.month, emp.joining_date.year);
    return 0;
}