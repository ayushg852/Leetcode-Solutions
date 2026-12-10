class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++)
        m[nums[i]]=i;
        for(int i=0;i<operations.size();i++)
        {
            int  id=m[operations[i][0]];
            nums[id]=operations[i][1];
            m[operations[i][1]]=id;
        }
        return nums;
    }
};