class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int n=intervals.size();
        vector<vector<int>> ans;
         
         for(int i=0; i<n; i++)
         {
            if(ans.size()!=0 && ans.back()[1]>=intervals[i][0])
            continue;
            for(int j=i+1; j<n; j++)
            {
                if(intervals[i][1]>=intervals[j][0])
                {
                    intervals[i][0]=min(intervals[i][0], intervals[j][0]);
                    intervals[i][1]=max(intervals[i][1], intervals[j][1]);
                }
                else
                {
                    break;
                }
            }

            ans.push_back(intervals[i]);
         }

         




        return ans;
    }
};
