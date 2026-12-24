class Solution {
public:
    int numberOfSpecialChars(string word) {
        vector<int> v(26);
        for(char c:word)
        {
            if(isupper(c))
            {
                if(v[c-'A']==1)
                v[c-'A']=2;
                else if(v[c-'A']==0)
                v[c-'A']=-1;
            }
            else
            {
                if(v[c-'a']==0)
                v[c-'a']=1;
                else if(v[c-'a']==2)
                v[c-'a']=-1;
            }
        }
        int ans=0;
        for(int i:v)
        if(i==2)
        ans++;
        return ans;
    }
};