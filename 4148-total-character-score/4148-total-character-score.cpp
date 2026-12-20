class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> m(26);
        for(auto c:word)
            m[c-'a']++;
        int ans=0;
        for(int i=0;i<chars.size();i++)
        ans+=min(limits[i],m[chars[i]-'a']);
        return ans;
    }
};