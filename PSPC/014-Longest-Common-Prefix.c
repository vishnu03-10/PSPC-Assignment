/*
 * Problem Name: Longest Common Prefix
 * LeetCode Problem: #14
 * Difficulty: Easy
 * Topic: String, Trie
 */

#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int prefixLen = (int)strlen(strs[0]);
    for (int i = 1; i < strsSize; i++) {
        int j = 0;
        while (j < prefixLen && strs[i][j] != '\0' && strs[i][j] == strs[0][j]) {
            j++;
        }
        prefixLen = j;
        if (prefixLen == 0) {
            break;
        }
    }

    char* result = (char*)malloc((size_t)(prefixLen + 1) * sizeof(char));
    if (prefixLen > 0) {
        memcpy(result, strs[0], (size_t)prefixLen);
    }
    result[prefixLen] = '\0';
    return result;
}
