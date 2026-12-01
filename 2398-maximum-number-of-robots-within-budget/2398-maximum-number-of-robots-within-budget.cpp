class Solution {
public:
using ll=long long;
    int maximumRobots(vector<int>& chargeTimes, vector<int>& runningCosts, long long budget) {
        int n=chargeTimes.size();
        int l=1;
        int r=n;
        int ans=0;
        while(l<=r)
        {
            int m=(l+r)/2;
            multiset<int> s;
            ll sum=0;
            for(int i=0;i<m;i++)
            {
                s.insert(chargeTimes[i]);
                sum+=runningCosts[i];
            }
            if(1LL*m*sum+(*prev(s.end()))<=budget)
            {
                ans=m;
                l=m+1;
                continue;
            }
            int f=0;
            for(int i=1;i<=n-m;i++)
            {
                sum+=runningCosts[i+m-1]-runningCosts[i-1];
                s.erase(s.find(chargeTimes[i-1]));
                s.insert(chargeTimes[i+m-1]);
                if(1LL*m*sum+(*prev(s.end()))<=budget)
                {
                    f=1;
                    break;
                }
            }
            if(f)
            {
                ans=m;
                l=m+1;
            }
            else
            r=m-1;
        }
        return ans;
    }
};