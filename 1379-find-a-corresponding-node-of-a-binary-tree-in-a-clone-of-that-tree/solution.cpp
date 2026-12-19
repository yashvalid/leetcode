/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* ans;
    TreeNode* target;

    void dfs(TreeNode* o, TreeNode* c){
        if(o != NULL){
            dfs(o->left, c->left);
            if(o == target)
                ans = c;
            dfs(o->right, c->right);
        }
    }
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        this->target = target;
        dfs(original, cloned);
        return ans;
    }
};