class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> q;
        for(int i=0;i<k;i++)
        {
            while(!q.empty()&&nums[i]>=nums[q.back()])
            q.pop_back();
            q.push_back(i);
        }
        int n=nums.size();
        vector<int> ans(n-k+1);
        ans[0]=nums[q.front()];
        for(int i=1;i<=n-k;i++)
        {
            if(q.front()<i)
            q.pop_front();
            while(!q.empty()&&nums[i+k-1]>=nums[q.back()])
            q.pop_back();
            q.push_back(i+k-1);
            ans[i]=nums[q.front()];
        }
        return ans;
    }
};