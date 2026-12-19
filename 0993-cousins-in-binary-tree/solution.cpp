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
    int xPar, yPar, xDep, yDep;

    void helper(TreeNode* root, int x, int y, int dep, int parent){
        if(!root) return;

        if(root->val == x){
            xPar = parent;
            xDep = dep;
            return;
        }
        if(root->val == y){
            yPar = parent;
            yDep = dep;
            return;
        }
        helper(root->left, x, y, dep + 1, root->val);
        helper(root->right, x, y, dep + 1, root->val);
        return;
    }

    bool isCousins(TreeNode* root, int x, int y) {
        if(root->val == x || root->val == y) return false;

        helper(root, x, y, 0, root->val);

        if(xDep == yDep && yPar != xPar) return true;
        return false;
    }
};