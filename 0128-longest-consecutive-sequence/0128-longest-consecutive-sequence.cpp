class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        int ans=0;
        for(auto x:s)
        {
            if(!s.count(x-1))
            {
                int c=1;
                while(s.count(++x))
                c++;
                ans=max(ans,c);
            }
        }
        return ans;
    }
};