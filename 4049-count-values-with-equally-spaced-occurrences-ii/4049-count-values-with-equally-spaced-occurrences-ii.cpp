class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>> m;
        for(int i=0;i<nums.size();i++)
        m[nums[i]].push_back(i);
        int ans=0;
        for(auto &[i,v]:m)
        {
            if(v.size()>=3)
            {
                int f=1;
                for(int i=1;i<v.size();i++)
                if(v[i]-v[i-1]!=v[1]-v[0])
                {
                    f=0;
                    break;
                }
                if(f)
                ans++;
            }
        }
        return ans;
    }
};