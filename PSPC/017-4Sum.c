/*
 * Problem Name: 4Sum
 * LeetCode Problem: #18
 * Difficulty: Medium
 * Topic: Array, Two Pointers, Sorting
 */

#include <stdlib.h>

static int cmpInt(const void* a, const void* b) {
    int va = *(const int*)a;
    int vb = *(const int*)b;
    return (va > vb) - (va < vb);
}

int** fourSum(int* nums, int numsSize, int target, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    if (numsSize < 4) {
        return NULL;
    }

    qsort(nums, (size_t)numsSize, sizeof(int), cmpInt);

    int cap = 64;
    int** result = (int**)malloc((size_t)cap * sizeof(int*));
    int* colSizes = (int*)malloc((size_t)cap * sizeof(int));

    for (int i = 0; i < numsSize - 3; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }
        for (int j = i + 1; j < numsSize - 2; j++) {
            if (j > i + 1 && nums[j] == nums[j - 1]) {
                continue;
            }

            int left = j + 1;
            int right = numsSize - 1;
            while (left < right) {
                long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];
                if (sum < target) {
                    left++;
                } else if (sum > target) {
                    right--;
                } else {
                    if (*returnSize == cap) {
                        cap *= 2;
                        result = (int**)realloc(result, (size_t)cap * sizeof(int*));
                        colSizes = (int*)realloc(colSizes, (size_t)cap * sizeof(int));
                    }
                    int* quad = (int*)malloc(4 * sizeof(int));
                    quad[0] = nums[i];
                    quad[1] = nums[j];
                    quad[2] = nums[left];
                    quad[3] = nums[right];
                    result[*returnSize] = quad;
                    colSizes[*returnSize] = 4;
                    (*returnSize)++;

                    while (left < right && nums[left] == nums[left + 1]) {
                        left++;
                    }
                    while (left < right && nums[right] == nums[right - 1]) {
                        right--;
                    }
                    left++;
                    right--;
                }
            }
        }
    }

    *returnColumnSizes = colSizes;
    return result;
}
