class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r=matrix.size(), c=matrix[0].size();
        int left=0, right=r*c-1;
        int mid=left+(right-left)/2;

        while(left<=right)
        {
            int element= matrix[mid/c][mid%c];

            if(element==target) return true;
            else if(element<target) left=mid+1;
            else right=mid-1;
            mid=left+(right-left)/2;
        }

        return false;

    }
};
