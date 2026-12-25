class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        priority_queue<int> q;
        int ans=0;
        for(int i:flips)
        {
            q.push(i);
            if(q.size()==q.top())
            ans++;
        }
        return ans;
    }
};