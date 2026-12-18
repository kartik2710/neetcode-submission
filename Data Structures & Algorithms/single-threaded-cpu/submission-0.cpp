class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        
         vector<vector<int>> arr;
        int n=tasks.size();
        for(int i = 0; i < n; i++) 
            arr.push_back({ tasks[i][0],tasks[i][1], i});

            sort(arr.begin(), arr.end());

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        long time=0;
        int i=0;
        vector<int> ans;

        while(i<n || !pq.empty())
        {
            while(i<n && arr[i][0]<=time)
            {
                pq.push({arr[i][1],arr[i][2]});
                i++;
            }

            if(pq.empty())
            {
                time=max(time, (long)arr[i][0]);
            }
            else
            {
                ans.push_back(pq.top().second);
                time+=pq.top().first;
                pq.pop();
            }
        }

        return ans;

    }
};