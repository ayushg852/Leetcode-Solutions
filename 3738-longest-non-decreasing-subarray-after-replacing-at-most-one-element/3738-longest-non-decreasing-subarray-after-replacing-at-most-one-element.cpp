class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int> l(n);
        l[0]=1;
        int p=0;
        for(int i=1;i<n;i++)
        {
            if(nums[i]>=nums[i-1])
            l[i]=i-p+1;
            else
            {
                l[i]=1;
                p=i;
            }
        }
        vector<int> r(n);
        r[n-1]=1;
        p=n-1;
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<=nums[i+1])
            r[i]=p-i+1;
            else
            {
                r[i]=1;
                p=i;
            }
        }
        int ans=1;
        for(int i=0;i<n;i++)
        {
            ans=max(ans,max(l[i],r[i]));
            if(i>0)
            ans=max(ans,l[i-1]+1);
            if(i<n-1)
            ans=max(ans,r[i+1]+1);
            if(i>0&&i<n-1&&nums[i-1]<=nums[i+1])
            ans=max(ans,l[i-1]+1+r[i+1]);
        }
        return ans;
    }
};