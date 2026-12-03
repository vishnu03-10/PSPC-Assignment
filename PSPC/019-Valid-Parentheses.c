/*
 * Problem Name: Valid Parentheses
 * LeetCode Problem: #20
 * Difficulty: Easy
 * Topic: String, Stack
 */

#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    size_t len = strlen(s);
    char* stack = (char*)malloc((len + 1) * sizeof(char));
    size_t top = 0;

    for (size_t i = 0; i < len; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[top++] = c;
        } else {
            if (top == 0) {
                free(stack);
                return false;
            }
            char open = stack[--top];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                free(stack);
                return false;
            }
        }
    }

    bool valid = (top == 0);
    free(stack);
    return valid;
}
