/*
 * Problem Name: Remove Nth Node From End of List
 * LeetCode Problem: #19
 * Difficulty: Medium
 * Topic: Linked List, Two Pointers
 */

#include <stdlib.h>

/* Definition for singly-linked list (provided by LeetCode). */
struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode dummy = {0, head};
    struct ListNode* fast = &dummy;
    struct ListNode* slow = &dummy;

    for (int i = 0; i <= n; i++) {
        fast = fast->next;
    }

    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    struct ListNode* toDelete = slow->next;
    slow->next = toDelete->next;
    free(toDelete);

    return dummy.next;
}
