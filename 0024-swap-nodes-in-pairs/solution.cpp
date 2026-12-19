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
    ListNode* swapPairs(ListNode* &head) {
        if(!head || !head->next) return head;
        ListNode* newhead = head->next;
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr && curr->next){
            ListNode* nextpair = curr->next->next;
            ListNode* second = curr->next;

            second->next = curr;
            curr->next = nextpair;

            if(prev)
            prev->next = second;

            prev = curr;
            curr = nextpair;
        }
        return newhead;
    }
};