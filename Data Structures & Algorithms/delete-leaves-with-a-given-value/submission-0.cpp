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
    void solve(TreeNode* root, int target)
    {
        if(!root) return ;

        solve(root->left,target);
        solve(root->right,target);

        if(root->left && root->left->val==target)
        {
            if(!root->left->right && !root->left->left)
            root->left=NULL;
        }
        if(root->right && root->right->val==target)
        {
            if(!root->right->right && !root->right->left)
            root->right=NULL;
        }
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        
        solve(root,target);
        if(root && root->val==target && !root->left && !root->right)
         return NULL;
        return root;
    }
};