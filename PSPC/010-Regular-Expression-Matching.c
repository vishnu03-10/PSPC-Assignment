/*
 * Problem Name: Regular Expression Matching
 * LeetCode Problem: #10
 * Difficulty: Hard
 * Topic: String, Dynamic Programming, Recursion
 */

#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isMatch(char* s, char* p) {
    int m = (int)strlen(s);
    int n = (int)strlen(p);

    bool* dp = (bool*)calloc((size_t)((m + 1) * (n + 1)), sizeof(bool));
    int cols = n + 1;
    dp[0] = true;

    for (int j = 2; j <= n; j++) {
        if (p[j - 1] == '*') {
            dp[j] = dp[j - 2];
        }
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (p[j - 1] == '*') {
                dp[i * cols + j] = dp[i * cols + (j - 2)];
                if (p[j - 2] == '.' || p[j - 2] == s[i - 1]) {
                    dp[i * cols + j] = dp[i * cols + j] || dp[(i - 1) * cols + j];
                }
            } else if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                dp[i * cols + j] = dp[(i - 1) * cols + (j - 1)];
            }
        }
    }

    bool ans = dp[m * cols + n];
    free(dp);
    return ans;
}
