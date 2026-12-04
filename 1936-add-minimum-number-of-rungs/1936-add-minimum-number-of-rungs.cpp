class Solution {
public:
    int addRungs(vector<int>& rungs, int dist) {
        int p=0;
        int ans=0;
        for(int i=0;i<rungs.size();i++)
        {
            if(rungs[i]<=p+dist)
            p=rungs[i];
            else
            {
                ans+=ceil((double)(rungs[i]-p)/dist)-1;
                p=rungs[i];
            }
        }
        return ans;
    }
};