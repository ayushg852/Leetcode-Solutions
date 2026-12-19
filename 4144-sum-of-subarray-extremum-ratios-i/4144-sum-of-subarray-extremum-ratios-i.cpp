class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans=0;
        for(int i=0;i<n;i++)
        {
            int mx=0;
            int mi=101;
            for(int j=i;j<n;j++)
            {
                mx=max(mx,nums[j]);
                mi=min(mi,nums[j]);
                ans+=1.0*mx/mi;
            }
        }
        return ans;
    }
};