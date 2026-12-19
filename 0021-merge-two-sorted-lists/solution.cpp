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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dupe = new ListNode(0);
        ListNode* ptr = dupe;
        ListNode* ptr1 = list1;
        ListNode* ptr2 = list2;

        while(ptr1!=nullptr && ptr2!=nullptr){
            if(ptr1->val < ptr2->val){
                ptr->next = new ListNode (ptr1->val);
                ptr = ptr->next;
                ptr1 = ptr1->next;
            }
            else{
                ptr->next = new ListNode(ptr2->val);
                ptr = ptr->next;
                ptr2 = ptr2->next;
            }
        }
        while(ptr1!=nullptr){
            ptr->next = new ListNode(ptr1->val);
            ptr1 = ptr1->next;
            ptr = ptr->next;
        }

        while(ptr2!=nullptr){
            ptr->next = new ListNode (ptr2->val);
            ptr2 = ptr2->next;
            ptr = ptr->next;
        }
        ListNode* dummy = dupe;
        dupe = dupe->next;
        delete dummy;
        return dupe;
    }
};