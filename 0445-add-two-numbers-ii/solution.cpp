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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* prev = NULL;
        ListNode* l1p = l1;
        ListNode* l2p = l2;

        while(l1p){
            ListNode* newNode = l1p->next;
            l1p->next = prev;
            prev = l1p;
            l1p = newNode;
        }
        l1 = prev;
        prev = NULL;
        while(l2p){
            ListNode* newNode = l2p->next;
            l2p->next = prev;
            prev = l2p;
            l2p = newNode;
        }
        l2 = prev;

        int carry = 0;
        ListNode* ans = new ListNode(0);
        ListNode* curr = ans;
        while(l1 || l2 || carry != 0){
            int sum = carry;

            if(l1){
                sum += l1->val;
                l1 = l1->next;
            }
            if(l2){
                sum += l2->val;
                l2 = l2->next;
            }
            carry = sum / 10;
            curr->next = new ListNode(sum % 10);
            curr = curr->next;
        }
        prev = NULL;
        curr = ans->next;

        while(curr){
            ListNode* newNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = newNode;
        }
        return prev;
    }
};