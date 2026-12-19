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
    int getLength(ListNode* head){
        ListNode* curr = head;
        int len = 0;
        while(curr!=NULL){
            curr = curr->next;
            len++;
        }
        return len;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || head->next == NULL) return head;
        int len = getLength(head);
        if(len<k)
        return head;

        int pos = 0;
        ListNode* prev = NULL;
        ListNode* curr = head;

        while(pos<k){
            ListNode* nextnode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextnode;
            pos++;
        }

        if(curr!=NULL){
            ListNode* recurhead = reverseKGroup(curr,k);
            head->next = recurhead;
        }
        return prev;
    }
};