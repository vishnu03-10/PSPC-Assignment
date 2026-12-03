/*
 * Problem Name: 3Sum Closest
 * LeetCode Problem: #16
 * Difficulty: Medium
 * Topic: Array, Two Pointers, Sorting
 */

#include <stdlib.h>

static int cmpInt(const void* a, const void* b) {
    int va = *(const int*)a;
    int vb = *(const int*)b;
    return (va > vb) - (va < vb);
}

int threeSumClosest(int* nums, int numsSize, int target) {
    qsort(nums, (size_t)numsSize, sizeof(int), cmpInt);

    int closest = nums[0] + nums[1] + nums[2];

    for (int i = 0; i < numsSize - 2; i++) {
        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            if (abs(sum - target) < abs(closest - target)) {
                closest = sum;
            }
            if (sum < target) {
                left++;
            } else if (sum > target) {
                right--;
            } else {
                return sum;
            }
        }
    }

    return closest;
}
