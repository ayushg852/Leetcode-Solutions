class Solution {
public:
    int maxScore(vector<int>& nums) {
        sort(nums.begin(),nums.end(),greater<int>());
        int n=nums.size();
        long long p=0;
        int i=0;
        for(;i<n;i++)
        {
            p+=nums[i];
            if(p<=0)
            break;
        }
        return i;
    }
};