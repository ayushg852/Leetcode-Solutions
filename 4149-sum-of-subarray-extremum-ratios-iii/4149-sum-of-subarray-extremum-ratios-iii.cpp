class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        long long l=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i]==nums[i-1])
            l++;
            else
            {
                ans+=l*(l+1)/2;
                l=1;
            }
        }
        ans+=l*(l+1)/2;
        return ans;
    }
};