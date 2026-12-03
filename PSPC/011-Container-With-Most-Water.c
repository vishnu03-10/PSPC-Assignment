/*
 * Problem Name: Container With Most Water
 * LeetCode Problem: #11
 * Difficulty: Medium
 * Topic: Array, Two Pointers, Greedy
 */

int maxArea(int* height, int heightSize) {
    int left = 0;
    int right = heightSize - 1;
    int best = 0;

    while (left < right) {
        int h = (height[left] < height[right]) ? height[left] : height[right];
        int area = h * (right - left);
        if (area > best) {
            best = area;
        }

        if (height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }

    return best;
}
