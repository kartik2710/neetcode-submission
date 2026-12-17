#include <bits/stdc++.h>
class Solution {
public:
   TreeNode* sol(int i, int j, int &index, vector<int>& preorder,
   unordered_map<int,int> map, int n)
   {
     if(i>j || index>=n) return NULL;

     TreeNode* newNode= new TreeNode(preorder[index]);
     index++;

     if(i>=j || index>=n) return newNode;
     int mid=map[preorder[index]];
     newNode->left=sol(i,mid,index,preorder,map,n);
     newNode->right=sol(mid+1,j-1,index,preorder,map,n);

     return newNode;

   }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) 
    {
     int n=preorder.size();
    unordered_map<int,int> mp;

    for(int i=0; i<n; i++)
     mp[postorder[i]]=i;
    int index=0;

    return sol(0, n-1, index, preorder, mp,n);
    }
};
