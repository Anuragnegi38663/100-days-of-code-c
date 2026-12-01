/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 88 Question: 138
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Print all enum names and integer values using a loop.
*/
#include <stdio.h>
enum Color {
    RED,
    YELLOW,
    GREEN
};
int main() {
    const char *names[] = {
        "RED",
        "YELLOW",
        "GREEN"
    };
    for (int i = RED; i <= GREEN; i++) {
        printf("%s=%d\n", names[i], i);
    }
    return 0;
}