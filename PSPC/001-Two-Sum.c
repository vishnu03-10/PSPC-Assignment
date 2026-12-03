/*
 * Problem Name: Two Sum
 * LeetCode Problem: #1
 * Difficulty: Easy
 * Topic: Array, Hash Table
 */

#include <stdint.h>
#include <stdlib.h>

typedef struct {
    int key;
    int val;
    unsigned char used;
} HashEntry;

static uint32_t hashInt(int key) {
    uint32_t x = (uint32_t)key;
    x = ((x >> 16) ^ x) * 0x45d9f3bu;
    x = ((x >> 16) ^ x) * 0x45d9f3bu;
    x = (x >> 16) ^ x;
    return x;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int cap = 16;
    while (cap < numsSize * 2) {
        cap <<= 1;
    }

    HashEntry* table = (HashEntry*)calloc((size_t)cap, sizeof(HashEntry));
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 0;

    int mask = cap - 1;
    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        uint32_t idx = hashInt(complement) & (uint32_t)mask;
        while (table[idx].used) {
            if (table[idx].key == complement) {
                result[0] = table[idx].val;
                result[1] = i;
                *returnSize = 2;
                free(table);
                return result;
            }
            idx = (idx + 1) & (uint32_t)mask;
        }

        uint32_t ins = hashInt(nums[i]) & (uint32_t)mask;
        while (table[ins].used && table[ins].key != nums[i]) {
            ins = (ins + 1) & (uint32_t)mask;
        }
        table[ins].key = nums[i];
        table[ins].val = i;
        table[ins].used = 1;
    }

    free(table);
    return result;
}
