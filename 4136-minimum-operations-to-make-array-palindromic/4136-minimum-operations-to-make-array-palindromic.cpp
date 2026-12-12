class Solution {
public:
    int ans=0;
    int find(int v,unordered_map<int,int> &par)
    {
        if(par[v]==v)
        return v;
        return par[v]=find(par[v],par);
    }
    void Union(int a,int b,unordered_map<int,int> &par)
    {
        a=find(a,par);
        b=find(b,par);
        if(a!=b)
        {
            par[a]=b;
            ans++;
        }
    }
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> par;
        for(int x:nums)
        par[x]=x;
        for(int i=0;i<n/2;i++)
        Union(nums[i],nums[n-1-i],par);
        return ans;
    }
};