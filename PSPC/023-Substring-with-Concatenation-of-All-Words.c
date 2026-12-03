/*
 * Problem Name: Substring with Concatenation of All Words
 * LeetCode Problem: #30
 * Difficulty: Hard
 * Topic: Hash Table, String, Sliding Window
 */

#include <stdlib.h>
#include <string.h>

static int cmpStrPtr(const void* a, const void* b) {
    const char* sa = *(const char* const*)a;
    const char* sb = *(const char* const*)b;
    return strcmp(sa, sb);
}

static int findWordId(char** uniqWords, int uCount, const char* sub, int wordLen) {
    int low = 0;
    int high = uCount - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        int cmp = strncmp(uniqWords[mid], sub, (size_t)wordLen);
        if (cmp == 0) {
            return mid;
        } else if (cmp < 0) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int* findSubstring(char* s, char** words, int wordsSize, int* returnSize) {
    *returnSize = 0;
    if (wordsSize == 0) {
        return NULL;
    }

    int sLen = (int)strlen(s);
    int wordLen = (int)strlen(words[0]);
    int totalLen = wordsSize * wordLen;
    if (sLen < totalLen) {
        return NULL;
    }

    char** sorted = (char**)malloc((size_t)wordsSize * sizeof(char*));
    memcpy(sorted, words, (size_t)wordsSize * sizeof(char*));
    qsort(sorted, (size_t)wordsSize, sizeof(char*), cmpStrPtr);

    char** uniqWords = (char**)malloc((size_t)wordsSize * sizeof(char*));
    int* targetFreq = (int*)calloc((size_t)wordsSize, sizeof(int));
    int uCount = 0;

    for (int i = 0; i < wordsSize; i++) {
        if (uCount == 0 || strcmp(uniqWords[uCount - 1], sorted[i]) != 0) {
            uniqWords[uCount] = sorted[i];
            targetFreq[uCount] = 1;
            uCount++;
        } else {
            targetFreq[uCount - 1]++;
        }
    }
    free(sorted);

    int cap = 64;
    int* result = (int*)malloc((size_t)cap * sizeof(int));
    int* windowFreq = (int*)malloc((size_t)uCount * sizeof(int));

    for (int off = 0; off < wordLen; off++) {
        memset(windowFreq, 0, (size_t)uCount * sizeof(int));
        int left = off;
        int matched = 0;

        for (int right = off; right + wordLen <= sLen; right += wordLen) {
            int id = findWordId(uniqWords, uCount, s + right, wordLen);
            if (id == -1) {
                memset(windowFreq, 0, (size_t)uCount * sizeof(int));
                matched = 0;
                left = right + wordLen;
                continue;
            }

            windowFreq[id]++;
            matched++;

            while (windowFreq[id] > targetFreq[id]) {
                int leftId = findWordId(uniqWords, uCount, s + left, wordLen);
                windowFreq[leftId]--;
                matched--;
                left += wordLen;
            }

            if (matched == wordsSize) {
                if (*returnSize == cap) {
                    cap *= 2;
                    result = (int*)realloc(result, (size_t)cap * sizeof(int));
                }
                result[(*returnSize)++] = left;

                int leftId = findWordId(uniqWords, uCount, s + left, wordLen);
                windowFreq[leftId]--;
                matched--;
                left += wordLen;
            }
        }
    }

    free(windowFreq);
    free(targetFreq);
    free(uniqWords);
    return result;
}
