/*
 * Problem Name: Zigzag Conversion
 * LeetCode Problem: #6
 * Difficulty: Medium
 * Topic: String
 */

#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int len = (int)strlen(s);
    char* result = (char*)malloc((size_t)(len + 1) * sizeof(char));

    if (numRows <= 1 || numRows >= len) {
        memcpy(result, s, (size_t)(len + 1));
        return result;
    }

    int cycle = 2 * (numRows - 1);
    int idx = 0;

    for (int row = 0; row < numRows; row++) {
        for (int j = row; j < len; j += cycle) {
            result[idx++] = s[j];
            int diag = j + cycle - 2 * row;
            if (row > 0 && row < numRows - 1 && diag < len) {
                result[idx++] = s[diag];
            }
        }
    }

    result[idx] = '\0';
    return result;
}
