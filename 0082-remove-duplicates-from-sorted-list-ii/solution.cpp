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
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head || !head->next) {
            // Empty list or single-node list
            return head;
        }

        ListNode* dummy = new ListNode(0);
        ListNode* prev = dummy;
        ListNode* curr = head;

        while (curr) {
            bool isDuplicate = false;

            while (curr->next && curr->val == curr->next->val) {
                // Skip duplicate nodes
                curr = curr->next;
                isDuplicate = true;
            }

            if (!isDuplicate) {
                prev->next = curr;
                prev = prev->next;
            }

            curr = curr->next;
        }

        prev->next = nullptr; // Terminate the new list
        return dummy->next;
    }
    
};