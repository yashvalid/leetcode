/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || k == 0) return head;
    
    ListNode* curr = head;
    int length = 1;

    // Compute the length of the list
    while (curr->next) {
        curr = curr->next;
        length++;
    }

    // If k is greater than the length of the list, take modulo
    k = k % length;
    if (k == 0) return head;

    // Reset curr to head and move it to the (length - k)th node
    curr = head;
    for (int i = 1; i < length - k; i++) {
        curr = curr->next;
    }

    // curr is now at the (length - k)th node
    ListNode* newHead = curr->next;
    curr->next = NULL; // Break the link

    // Connect the last node to the original head
    ListNode* tail = newHead;
    while (tail->next) {
        tail = tail->next;
    }
    tail->next = head;

    return newHead;
    }
};