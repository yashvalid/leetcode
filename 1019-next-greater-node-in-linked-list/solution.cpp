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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        stack<pair<int,int>>st;
        int idx = 0;

        for(ListNode* curr = head; curr; curr = curr->next, idx++){
            ans.push_back(0);
            int val = curr->val;

            while(!st.empty() && val > st.top().first){
                ans[st.top().second] = val;
                st.pop();
            }
            st.push({val, idx});
        }
        return ans;
        // vector<int>temp;
        // stack<int>st;
        // ListNode* curr = head;

        // while(curr){
        //     temp.push_back(curr->val);
        //     curr = curr->next;
        // }
        // vector<int>ans(temp.size(),0);
        // for(int i = 0; i < ans.size(); i++){
        //     int val = temp[i];
            
        //     while(!st.empty() && val > temp[st.top()]){
        //         ans[st.top()] = val;
        //         st.pop();
        //     }
            
        //     st.push(i);
        // }
        // return ans;
    }
};