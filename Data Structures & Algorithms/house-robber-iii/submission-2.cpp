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
pair<int,int> sol(TreeNode* root)
    {
        if(!root) return {0,0};
        
        auto left= sol(root->left);
        auto right= sol(root->right);

        int take=root->val+left.second+right.second;
        int nottake=max(left.first,left.second)+max(right.second,right.first);

        return{take,nottake};

    }
    int rob(TreeNode* root) {
        
        auto x= sol(root);
        return max(x.first, x.second);
    }
};