class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> m;
        for(int i:nums)
            m[i]++;
        int ans=0;
        for(auto &[i,j]:m)
            ans+=j-1;
        return ans;
    }
};