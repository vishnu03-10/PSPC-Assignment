/*
 * Problem Name: Median of Two Sorted Arrays
 * LeetCode Problem: #4
 * Difficulty: Hard
 * Topic: Array, Binary Search, Divide and Conquer
 */

#include <limits.h>

double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    if (nums1Size > nums2Size) {
        return findMedianSortedArrays(nums2, nums2Size, nums1, nums1Size);
    }

    int m = nums1Size;
    int n = nums2Size;
    int totalLeft = (m + n + 1) / 2;
    int low = 0;
    int high = m;

    while (low <= high) {
        int i = low + (high - low) / 2;
        int j = totalLeft - i;

        int left1 = (i == 0) ? INT_MIN : nums1[i - 1];
        int right1 = (i == m) ? INT_MAX : nums1[i];
        int left2 = (j == 0) ? INT_MIN : nums2[j - 1];
        int right2 = (j == n) ? INT_MAX : nums2[j];

        if (left1 <= right2 && left2 <= right1) {
            int maxLeft = (left1 > left2) ? left1 : left2;
            if ((m + n) % 2 == 1) {
                return (double)maxLeft;
            }
            int minRight = (right1 < right2) ? right1 : right2;
            return (maxLeft + minRight) / 2.0;
        } else if (left1 > right2) {
            high = i - 1;
        } else {
            low = i + 1;
        }
    }

    return 0.0;
}
