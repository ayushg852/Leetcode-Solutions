class Solution {
public:
    string clearStars(string s) {
        int n=s.size();
        map<char,vector<int>> m;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='*')
            {
                s[(*m.begin()).second.back()]='*';
                (*m.begin()).second.pop_back();
                if((*m.begin()).second.size()==0)
                m.erase(m.begin());
            }
            else
            m[s[i]].push_back(i);
        }
        string t="";
        for(int i=0;i<n;i++)
        if(s[i]!='*')
        t+=s[i];
        return t;
    }
};