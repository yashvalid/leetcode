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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if(!head->next->next)
            return {-1,-1};
        int idx = 1;
        vector<int>arr;
        ListNode* curr = head;
        ListNode* prev = NULL;

        while(curr != NULL){
            if(prev && curr->next){
                if(prev->val > curr->val && curr->val < curr->next->val)
                    arr.push_back(idx);
                    
                else if(prev->val < curr->val && curr->val > curr->next->val)
                    arr.push_back(idx);
                
            } 
            prev = curr;
            curr = curr->next;
            idx++;
        }
        if(arr.size() <= 1) return {-1,-1};
        int maxima = arr.back() - arr.front();
        int minima = INT_MAX;

        for(int i = 1; i < arr.size(); i++)
            minima = min(minima, arr[i] - arr[i - 1]);

        
        return {minima, maxima};
    }
};