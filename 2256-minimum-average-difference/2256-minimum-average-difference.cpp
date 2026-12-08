class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long s=accumulate(nums.begin(),nums.end(),0LL);
        int n=nums.size();
        long long p=0;
        long long m=1e18;
        int mi=0;
        for(int i=0;i<n;i++)
        {
            p+=nums[i];
            s-=nums[i];
            long long a=i<n-1?abs((p/(i+1))-(s/(n-i-1))):p/n;
            if(a<m)
            {
                m=a;
                mi=i;
            }
        }
        return mi;
    }
};