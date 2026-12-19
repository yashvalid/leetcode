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
    vector<vector<int>>ans;
    void bfs(TreeNode* root){
        if(!root) return;

        queue<TreeNode*>q;
        q.push(root);
        bool ltr = true;
        while(!q.empty()){
            int size = q.size();
            vector<int>temp(size);
            for(int i = 0; i < size; i++){
                TreeNode* curr = q.front();
                q.pop();

                int index = ltr ? i : size - 1 - i;
                temp[index] = curr->val;

                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
            ans.push_back(temp);
            ltr = !ltr;
        }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        bfs(root);
        return ans;
    }
};