/*
 * Problem Name: Longest Palindromic Substring
 * LeetCode Problem: #5
 * Difficulty: Medium
 * Topic: Two Pointers, String, Dynamic Programming
 */

#include <stdlib.h>
#include <string.h>

static void expandAroundCenter(const char* s, int n, int left, int right,
                               int* bestStart, int* bestLen) {
    while (left >= 0 && right < n && s[left] == s[right]) {
        left--;
        right++;
    }
    int len = right - left - 1;
    if (len > *bestLen) {
        *bestLen = len;
        *bestStart = left + 1;
    }
}

char* longestPalindrome(char* s) {
    int n = (int)strlen(s);
    int bestStart = 0;
    int bestLen = (n > 0) ? 1 : 0;

    for (int i = 0; i < n; i++) {
        expandAroundCenter(s, n, i, i, &bestStart, &bestLen);
        expandAroundCenter(s, n, i, i + 1, &bestStart, &bestLen);
    }

    char* result = (char*)malloc((size_t)(bestLen + 1) * sizeof(char));
    if (bestLen > 0) {
        memcpy(result, s + bestStart, (size_t)bestLen);
    }
    result[bestLen] = '\0';
    return result;
}
