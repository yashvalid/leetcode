/**
 * Definition for singly-linked listval.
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
    bool isPalindrome(ListNode* head) {
        vector<int>listval;
        while(head){
            listval.push_back(head->val);
            head = head->next;
        }
        int left = 0;
        int right = listval.size()-1;

        while(left < right && listval[left] == listval[right]){
            left++;right--;
        }
        return left >= right;
    }
};