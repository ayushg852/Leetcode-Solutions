class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(*max_element(bulbs.begin(),bulbs.end())+1);
        for(int i:bulbs)
        v[i]++;
        vector<int> ans;
        for(int i=1;i<v.size();i++)
        if(v[i]&1)
        ans.push_back(i);
        return ans;
    }
};