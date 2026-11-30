class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        vector<int> v(max(n,*max_element(banned.begin(),banned.end()))+1);
        for(auto &i:banned)
        v[i]=1;
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            if(v[i])
            continue;
            if(i>maxSum)
            break;
            ans++;
            maxSum-=i;
        }
        return ans;
    }
};