class Solution {
public:
    int func(int n)
    {
        int s=0;
        while(n>0)
        {
            s+=n%10;
            n/=10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long ans=0;
        unordered_map<int,vector<int>> m;
        for(int i=0;i<n;i++)
        {
            int sd=func(nums[i]);
            auto it=m.find(sd);
            if(it!=m.end())
            ans+=upper_bound((*it).second.begin(),(*it).second.end(),i-d)-(*it).second.begin();
            m[sd].push_back(i);
        }
        return ans;
    }
};