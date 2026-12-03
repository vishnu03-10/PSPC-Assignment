/*
 * Problem Name: Find First and Last Position of Element in Sorted Array
 * LeetCode Problem: #34
 * Difficulty: Medium
 * Topic: Array, Binary Search
 */

#include <stdlib.h>

static int findBound(const int* nums, int numsSize, int target, int findFirst) {
    int left = 0;
    int right = numsSize - 1;
    int bound = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            bound = mid;
            if (findFirst) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return bound;
}

int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    result[0] = findBound(nums, numsSize, target, 1);
    result[1] = (result[0] == -1) ? -1 : findBound(nums, numsSize, target, 0);

    return result;
}
