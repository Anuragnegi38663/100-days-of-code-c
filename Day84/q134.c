/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 84 Question: 134
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/
#include <stdio.h>
#include <string.h>
enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};
int main() {
    char input[20];
    scanf("%s", input);
    enum Status s;
    if (strcmp(input, "SUCCESS") == 0) {
        s = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        s = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        s = TIMEOUT;
    } else {
        return 0;
    }
    switch (s) {
        case SUCCESS:
            printf("Operation succeeded");
            break;
        case FAILURE:
            printf("Operation failed");
            break;
        case TIMEOUT:
            printf("Operation timed out");
            break;
    }
    return 0;
}