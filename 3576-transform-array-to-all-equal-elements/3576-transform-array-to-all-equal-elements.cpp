class Solution {
public:
    bool canMakeEqual(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> arr=nums;
        int c=0;
        for(int i=0;i<n-1;i++)
        {
            if(nums[i]==-1)
            {
                c++;
                nums[i+1]*=-1;
            }
        }
        if(nums[n-1]==1&&c<=k)
        return 1;
        cout<<1;
        c=0;
        for(int i=0;i<n-1;i++)
        {
            if(arr[i]==1)
            {
                c++;
                arr[i+1]*=-1;
            }
        }
        if(arr[n-1]==-1&&c<=k)
        return 1;
        return 0;
    }
};