class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();

        int miny=INT_MAX, maxy=INT_MIN;

        for(auto x: nums)
        {
            miny= min(miny,x);
            maxy=max(maxy,x);
        }

        vector<int> freq(maxy-miny+1,0);

        for(auto x: nums)
         freq[x-miny]++;
        
        for(int i=freq.size()-1; i>=0; i--)
        {
            k-=freq[i];

            if(k<=0) return i+miny;
        }

        return -1;
    }
};
