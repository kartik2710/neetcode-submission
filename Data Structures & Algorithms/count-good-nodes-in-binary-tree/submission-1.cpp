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
    void solve(TreeNode* root, int &ans, int parent)
    {
        if(!root) return ;
        
        if(parent<=root->val) ans++;
     //   cout<<root->val<<"."<<parent<<"..."<<endl;
        solve(root->left,ans,max(parent,root->val));
        solve(root->right, ans, max(parent, root->val));
        
    }
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        int ans=0;
        solve(root,ans, INT_MIN);
        return ans;
    }
};
