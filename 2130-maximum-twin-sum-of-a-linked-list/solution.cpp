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
    int pairSum(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* curr = slow;
        ListNode* prev = NULL;

        while(curr){
            ListNode* newNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = newNode;
        }
        int maxSum = INT_MIN;
        ListNode* p1 = head;
        ListNode* p2 = prev;

        while(p2){
            maxSum = max(maxSum, p1->val + p2->val);
            p1 = p1->next;
            p2 = p2->next;
        }
        return maxSum;
        // vector<int>ans;
        // ListNode* curr = head;

        // while(curr){
        //     ans.push_back(curr->val);
        //     curr = curr->next;
        // }
        // int maxSum = 0;

        // for(int i = 0; i <= ans.size() / 2 - 1; i++){
        //     maxSum = max(maxSum, (ans[i] + ans[ans.size() - 1 - i]));
        // }
        // return maxSum;
    }
};