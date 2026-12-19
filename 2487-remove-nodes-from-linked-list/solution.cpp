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
    ListNode* removeNodes(ListNode* head) {
        stack<int>st;
        for(ListNode* curr = head; curr; curr = curr->next){
            int val = curr->val;

            while(!st.empty() && val > st.top()){
                st.pop();
            }
            st.push(val);
        }
        
        ListNode* newHead = NULL;

        while(!st.empty()){
            ListNode* node = new ListNode(st.top());
            node->next = newHead;
            newHead = node;
            st.pop();
        }
        return newHead;
    }
};