/*
 * Problem Name: Remove Element
 * LeetCode Problem: #27
 * Difficulty: Easy
 * Topic: Array, Two Pointers
 */

int removeElement(int* nums, int numsSize, int val) {
    int k = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != val) {
            nums[k++] = nums[i];
        }
    }
    return k;
}
