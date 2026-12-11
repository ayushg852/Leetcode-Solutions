class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        unordered_map<int,int> m;
        int n=values.size();
        vector<pair<int,int>> v(n);
        for(int i=0;i<n;i++)
        v[i]={values[i],labels[i]};
        sort(v.rbegin(),v.rend());
        int tc=0;
        int ans=0;
        for(int i=0;i<n&&tc<numWanted;i++)
        {
            if(m.find(v[i].second)==m.end()||m[v[i].second]<useLimit)
            {
                ans+=v[i].first;
                m[v[i].second]++;
                tc++;
            }
        }
        return ans;
    }
};