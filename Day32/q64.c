/*
- Name: Anurag Negi
- Roll: 590038663
- Day: 32 Question: 64
- Date: 01-12-2026
- PROBLEM STATEMENT:
- Find the digit that occurs the most times in an integer number.
*/
#include <stdio.h>
int main() {
    long long n;
    int freq[10] = {0}, maxFreq = 0, ans = 0;
    scanf("%lld", &n);
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        freq[0] = 1;
    }
    while (n > 0) {
        freq[n % 10]++;
        n /= 10;
    }
    for (int i = 0; i < 10; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            ans = i;
        }
    }
    printf("%d", ans);
    return 0;
}