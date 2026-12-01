class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans=0;
        int c=0;
        for(int i=0;i<nums.size();i++)
        {
            int cc=0;
            while(nums[i]>0)
            {
                if(nums[i]&1)
                ans++;
                cc++;
                nums[i]/=2;
            }
            c=max(c,cc-1);
        }
        ans+=c;
        return ans;
    }
};