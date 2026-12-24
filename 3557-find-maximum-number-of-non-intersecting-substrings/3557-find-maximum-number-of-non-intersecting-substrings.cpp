class Solution {
public:
    int maxSubstrings(string word) {
        vector<int> v(26,-1);
        int ans=0;
        int last=-1;
        for(int i=0;i<word.size();i++)
        {
            int j=word[i]-'a';
            if(v[j]==-1)
            v[j]=i;
            else if(v[j]<=last)
            v[j]=i;
            else if(i-v[j]+1>=4)
            {
                ans++;
                last=i;
            }
        }
        return ans;
    }
};