/*
 * Problem Name: Next Permutation
 * LeetCode Problem: #31
 * Difficulty: Medium
 * Topic: Array, Two Pointers
 */

static void swapInts(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

static void reverseRange(int* nums, int left, int right) {
    while (left < right) {
        swapInts(&nums[left], &nums[right]);
        left++;
        right--;
    }
}

void nextPermutation(int* nums, int numsSize) {
    int i = numsSize - 2;
    while (i >= 0 && nums[i] >= nums[i + 1]) {
        i--;
    }

    if (i >= 0) {
        int j = numsSize - 1;
        while (nums[j] <= nums[i]) {
            j--;
        }
        swapInts(&nums[i], &nums[j]);
    }

    reverseRange(nums, i + 1, numsSize - 1);
}
