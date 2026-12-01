/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 89 Question: 139
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Show that enums store integers by printing assigned values.
*/
#include <stdio.h>
enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};
int main() {
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d", SUCCESS, FAILURE, TIMEOUT);
    return 0;
}