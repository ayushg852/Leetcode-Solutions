class Solution {
public:
    using ll=long long;
    vector<ll> dp;
    int n;
    inline ll& at(int i,int s,int k)
    {
        return dp[((size_t)i*3 + s)*(n + 1)+k];
    }
    ll func(int i,int state,int same,vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay)
    {
        if(i>=n-1)
        return 0;
        ll& temp = at(i, state, same);
        if (temp != LLONG_MIN) return temp;
        ll ans=events[i+1][state]-(ll)decay[state]*same+func(i+1,state,same+1,events,transitionCost,decay);
        for(int st=0;st<3;st++)
        {
            if(st!=state)
            {
                ans=max(ans, events[i+1][st]-transitionCost[state][st]+func(i+1,st,1,events,transitionCost,decay));
            }
        }
        return temp=ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        n=events.size();
        dp.assign((size_t)n*3*(n+1),LLONG_MIN);
        ll ans=events[0][0]+func(0,0,1,events,transitionCost,decay);
        ans=max(ans,events[0][1]+func(0,1,1,events,transitionCost,decay));
        ans=max(ans,events[0][2]+func(0,2,1,events,transitionCost,decay));
        return ans;
    }
};