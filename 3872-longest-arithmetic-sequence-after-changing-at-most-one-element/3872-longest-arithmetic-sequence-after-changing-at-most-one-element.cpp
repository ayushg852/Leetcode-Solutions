class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int> l(n,2);
        l[0]=1;
        for(int i=2;i<n;i++)
        if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
        l[i]=l[i-1]+1;
        vector<int> r(n,2);
        r[n-1]=1;
        for(int i=n-3;i>=0;i--)
        if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1])
        r[i]=r[i+1]+1;
        int ans=3;
        for(int i=0;i<n;i++)
        {
            ans=max(ans,l[i]);
            ans=max(ans,r[i]);
            if(i>0)
            ans=max(ans,l[i-1]+1);
            if(i<n-1)
            ans=max(ans,r[i+1]+1);
            if(i>0&&i<n-2&&nums[i-1]%2==nums[i+1]%2&&nums[i+1]-nums[i-1]==2*(nums[i+2]-nums[i+1]))
            ans=max(ans,2+r[i+1]);
            if(i>1&&i<n-1&&nums[i-1]%2==nums[i+1]%2&&2*(nums[i-1]-nums[i-2])==nums[i+1]-nums[i-1])
            ans=max(ans,2+l[i-1]);
            if(i>1&&i<n-2&&nums[i-1]-nums[i-2]==nums[i+2]-nums[i+1]&&nums[i+1]-nums[i-1]==2*(nums[i-1]-nums[i-2]))
            ans=max(ans,l[i-1]+r[i+1]+1);
        }
        return ans;
    }
};