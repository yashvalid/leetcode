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
    
    void dfs(TreeNode* root, set<int>& small){
        if(!root) return;
        small.insert(root->val);
        dfs(root->left, small);
        dfs(root->right,small);
        return;
    }
    int findSecondMinimumValue(TreeNode* root) {
        set<int> small;
        dfs(root, small);
        auto it = small.begin();

        advance(it, 1);
        if(small.size() == 1)
            return -1;
        return *it;
    }
};