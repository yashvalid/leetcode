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

    TreeNode* ans (vector<int>&v, int start, int end){
        if(start > end)
            return NULL;
        
        int p = start;

        for(int i = p+1; i <=end;i++){
            if(v[i] > v[p])
                p=i;
        }
        TreeNode* root = new TreeNode(v[p]);
        root->left = ans(v,start, p-1);
        root->right = ans(v,p+1,end);

        return root;
    }
    
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return ans(nums,0,nums.size()-1);
    }
};