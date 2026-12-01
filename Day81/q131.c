/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 81 Question: 131
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.
*/
#include <stdio.h>
enum Day {
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};
int main() {
    const char *names[] = {
        "SUNDAY",
        "MONDAY",
        "TUESDAY",
        "WEDNESDAY",
        "THURSDAY",
        "FRIDAY",
        "SATURDAY"
    };
    for (int d = SUNDAY; d <= SATURDAY; d++) {
        printf("%s = %d\n", names[d], d);
    }
    return 0;
}