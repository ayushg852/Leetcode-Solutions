class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int m=values[0];
        int ans=-1e9;
        for(int i=1;i<values.size();i++)
        {
            ans=max(ans,values[i]-i+m);
            m=max(m,values[i]+i);
        }
        return ans;
    }
};