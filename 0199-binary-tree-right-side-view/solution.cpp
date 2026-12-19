/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;

    void helper(TreeNode* root){
        queue<TreeNode*> q;
        q.push(root);
        q.push(NULL);
        
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            if(curr == NULL){
                ans.push_back(INT_MIN);
                if(!q.empty())
                    q.push(NULL);
            } else{
                ans.push_back(curr->val);
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
            
        }
    }
    vector<int> rightSideView(TreeNode* root) {
        if(!root) return {};
        helper(root);
        if(ans.size() == 0) return {};
        vector<int>res;
        for(int i = 0; i < ans.size(); i++){
            if(ans[i] == INT_MIN){
                res.push_back(ans[i - 1]);
            }
        }
        if(ans[ans.size() - 1] != INT_MIN)
            res.push_back(ans[ans.size() - 1]);
        
        return res;
    }
};