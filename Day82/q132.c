/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 82 Question: 132
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/
#include <stdio.h>
#include <string.h>
enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};
int main() {
    char input[20];
    scanf("%s", input);
    enum TrafficLight light;
    if (strcmp(input, "RED") == 0) {
        light = RED;
    } else if (strcmp(input, "YELLOW") == 0) {
        light = YELLOW;
    } else if (strcmp(input, "GREEN") == 0) {
        light = GREEN;
    } else {
        return 0;
    }
    switch (light) {
        case RED:
            printf("Stop");
            break;
        case YELLOW:
            printf("Wait");
            break;
        case GREEN:
            printf("Go");
            break;
    }
    return 0;
}