class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int i=0;
        for(auto &t:words)
        {
            if(n-i<t.size())
            return false;
            for(int j=0;j<t.size();j++)
            {
                if(s[i]!=t[j])
                return false;
                i++;
            }
            if(i==n)
            return true;
        }
        return false;
    }
};