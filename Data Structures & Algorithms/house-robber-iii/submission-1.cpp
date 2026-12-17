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
unordered_map<TreeNode*,int> map;
    int sol(TreeNode* root)
    {
        if(!root) return 0;
        if(map.find(root)!=map.end()) return map[root];

        int robbing=root->val;

        if(root->left)
        {
            if(root->left->left) robbing+=sol(root->left->left);
            if(root->left->right) robbing+=sol(root->left->right);
        }
        if(root->right)
        {
            if(root->right->left) robbing+=sol(root->right->left);
            if(root->right->right) robbing+=sol(root->right->right);
        }

        int notrobbing=sol(root->left)+sol(root->right);
  
        return map[root]=max(robbing,notrobbing);
    }
    int rob(TreeNode* root) {
        
        return sol(root);
    }
};