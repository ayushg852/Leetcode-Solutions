class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26);
        for(char c:s)
        f[c-'a']++;
        sort(f.begin(),f.end());
        int i=0;
        while(f[i]==0)
        i++;
        int ans=0;
        while(26-i>k)
        ans+=f[i++];
        return ans;
    }
};