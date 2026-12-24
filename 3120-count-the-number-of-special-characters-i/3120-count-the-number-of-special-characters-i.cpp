class Solution {
public:
    int numberOfSpecialChars(string word) {
        vector<int> v(26);
        int ans=0;
        for(char c:word)
        {
            if(isupper(c))
            {
                if(v[c-'A']==1)
                {
                    ans++;
                    v[c-'A']=3;
                }
                else if(v[c-'A']!=3)
                v[c-'A']=2;
            }
            else
            {
                if(v[c-'a']==2)
                {
                    ans++;
                    v[c-'a']=3;
                }
                else if(v[c-'a']!=3)
                v[c-'a']=1;
            }
        }
        return ans;
    }
};