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
    ListNode* partition(ListNode* head, int x) {
        ListNode* less_head = new ListNode(0);
        ListNode* great_head = new ListNode(0);
        ListNode* less = less_head;
        ListNode* great = great_head;
        ListNode* curr = head;

        while(curr != NULL){
            if(curr->val < x){
                less->next = curr;
                less = less->next;
            } else {
                great->next = curr;
                great = great->next;
            }
            curr = curr->next;
        }
        great->next = NULL;
        less->next = great_head->next;
        ListNode* newNode = less_head->next;
        delete less_head;
        delete great_head;
        return newNode;
    }
};