class Solution {
public:
using ll=long long;
    long long minimumTime(vector<int>& time, int totalTrips) {
        int n=time.size();
        ll l=1;
        ll r=1LL*(*min_element(time.begin(),time.end()))*totalTrips;
        ll ans=r;
        while(l<=r)
        {
            ll m=(l+r)/2;
            ll c=0;
            for(int i=0;i<n;i++)
            c+=m/time[i];
            if(c>=totalTrips)
            {
                ans=m;
                r=m-1;
            }
            else
            l=m+1;
        }
        return ans;
    }
};