/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 90 Question: 140
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Define a struct with enum Gender and print person's gender.
*/
#include <stdio.h>
#include <string.h>
enum Gender {
    MALE,
    FEMALE,
    OTHER
};
struct Person {
    enum Gender gender;
};
int main() {
    char input[20];
    scanf("%s", input);
    char *val = strchr(input, '=');
    if (val != NULL) {
        val++;
    } else {
        val = input;
    }
    struct Person p;
    if (strcmp(val, "MALE") == 0) {
        p.gender = MALE;
    } else if (strcmp(val, "FEMALE") == 0) {
        p.gender = FEMALE;
    } else if (strcmp(val, "OTHER") == 0) {
        p.gender = OTHER;
    } else {
        return 0;
    }
    switch (p.gender) {
        case MALE:
            printf("Male");
            break;
        case FEMALE:
            printf("Female");
            break;
        case OTHER:
            printf("Other");
            break;
    }
    return 0;
}