class Solution {
public:
    int MOD=1e9+7;
    int modexp(int a,int e){
    int r=1;
    a%=MOD;
    while(e>0){
        if(e&1)
        r=(1LL*r*a)%MOD;
        a=(1LL*a*a)%MOD;
        e>>=1;
    }
    return r;
}
    vector<int> productQueries(int n, vector<vector<int>>& queries) {
        vector<int> v;
        v.push_back(1);
        int c=0;
        while(n>0)
        {
            if(n&1)
            v.push_back(1<<c);
            c++;
            n/=2;
        }
        for(int i=1;i<v.size();i++)
        v[i]=(1LL*v[i-1]*v[i])%MOD;
        vector<int> ans(queries.size());
        for(int i=0;i<queries.size();i++)
        {
            int l=queries[i][0]+1;
            int r=queries[i][1]+1;
            long long num=v[r];
            long long den=modexp(v[l-1],MOD-2);
            ans[i]=(num*den)%MOD;
        }
        return ans;
    }
};