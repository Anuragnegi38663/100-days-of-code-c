/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 79 Question: 129
- Date: 01-12-2026
- PROBLEM STATEMENT:
- A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
*/
#include <stdio.h>
int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        return 1;
    }
    int num, sum = 0, count = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);
    double avg = (count > 0) ? (double)sum / count : 0.0;
    printf("Sum = %d\nAverage = %.2f", sum, avg);
    return 0;
}