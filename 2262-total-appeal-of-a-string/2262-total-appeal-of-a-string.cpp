class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> last_occ(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            ans+=1LL*(i-last_occ[s[i]-'a'])*(n-i);
            last_occ[s[i]-'a']=i;
        }
        return ans;
    }
};