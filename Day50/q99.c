/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 50 Question: 99
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/
#include <stdio.h>
int main() {
    char date[20];
    fgets(date, sizeof(date), stdin);
    char months[12][4] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };
    int month = (date[3] - '0') * 10 + (date[4] - '0');
    printf("%c%c-%s-%c%c%c%c",
           date[0], date[1],
           months[month - 1],
           date[6], date[7], date[8], date[9]);
    return 0;
}