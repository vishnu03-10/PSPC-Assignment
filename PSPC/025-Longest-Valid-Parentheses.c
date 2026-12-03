/*
 * Problem Name: Longest Valid Parentheses
 * LeetCode Problem: #32
 * Difficulty: Hard
 * Topic: String, Dynamic Programming, Stack
 */

#include <stdlib.h>
#include <string.h>

int longestValidParentheses(char* s) {
    int n = (int)strlen(s);
    int* stack = (int*)malloc((size_t)(n + 1) * sizeof(int));
    int top = 0;
    stack[top++] = -1;

    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            stack[top++] = i;
        } else {
            top--;
            if (top == 0) {
                stack[top++] = i;
            } else {
                int len = i - stack[top - 1];
                if (len > maxLen) {
                    maxLen = len;
                }
            }
        }
    }

    free(stack);
    return maxLen;
}
