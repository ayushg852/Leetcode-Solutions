class Solution {
public:
    int maximumCandies(vector<int>& nums, long long k) {
        int n=nums.size();
        int l=1;
        int r=*max_element(nums.begin(),nums.end());
        int ans=0;
        while(l<=r)
        {
            int m=(l+r)/2;
            long long c=0;
            for(int i=0;i<n;i++)
            c+=1LL*nums[i]/m;
            if(c>=k)
            {
                ans=m;
                l=m+1;
            }
            else
            r=m-1;
        }
        return ans;
    }
};