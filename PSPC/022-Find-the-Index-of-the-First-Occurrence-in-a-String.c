/*
 * Problem Name: Find the Index of the First Occurrence in a String
 * LeetCode Problem: #28
 * Difficulty: Easy
 * Topic: Two Pointers, String, String Matching
 */

#include <stdlib.h>
#include <string.h>

int strStr(char* haystack, char* needle) {
    int n = (int)strlen(haystack);
    int m = (int)strlen(needle);

    if (m == 0) {
        return 0;
    }
    if (n < m) {
        return -1;
    }

    int* lps = (int*)calloc((size_t)m, sizeof(int));
    for (int i = 1, len = 0; i < m;) {
        if (needle[i] == needle[len]) {
            lps[i++] = ++len;
        } else if (len > 0) {
            len = lps[len - 1];
        } else {
            lps[i++] = 0;
        }
    }

    for (int i = 0, j = 0; i < n;) {
        if (haystack[i] == needle[j]) {
            i++;
            j++;
            if (j == m) {
                free(lps);
                return i - m;
            }
        } else if (j > 0) {
            j = lps[j - 1];
        } else {
            i++;
        }
    }

    free(lps);
    return -1;
}
