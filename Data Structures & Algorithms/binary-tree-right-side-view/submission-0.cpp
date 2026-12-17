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
   void sol(TreeNode* root, vector<int> &ans, int index)
   {
      if(!root) return ;

      if(ans.size()==index) ans.push_back(root->val);

       if(root->right) sol(root->right,ans,index+1);
       sol(root->left,ans,index+1);
   }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
         int index=0;
        sol(root,ans,index);

        return ans;
    }
};
