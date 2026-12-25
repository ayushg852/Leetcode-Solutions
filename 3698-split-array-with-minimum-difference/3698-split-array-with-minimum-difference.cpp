class Solution {
public:
    long long splitArray(vector<int>& nums) {
        int n=nums.size();
        long long p=0;
        int i=1;
        while(i<n)
        {
            if(nums[i]>nums[i-1])
            p+=nums[i++-1];
            else
            {
                int j=i-1;
                long long s=nums[i++];
                while(i<n)
                {
                    if(nums[i]>=nums[i-1])
                    return -1;
                    s+=nums[i++];
                }
                if(nums[j]==nums[j+1])
                return abs(p+nums[j]-s);
                return min(abs(p+nums[j]-s),abs(p-nums[j]-s));
            }
        }
        return abs(p-nums[n-1]);
    }
};