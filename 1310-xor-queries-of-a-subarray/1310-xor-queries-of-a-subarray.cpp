class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<long> v(arr.size()+1);
        for(int i=0;i<arr.size();i++)
        v[i+1]=v[i]^arr[i];
        vector<int> ans(queries.size());
        for(int i=0;i<queries.size();i++)
        ans[i]=v[queries[i][1]+1]^v[queries[i][0]];
        return ans;
    }
};