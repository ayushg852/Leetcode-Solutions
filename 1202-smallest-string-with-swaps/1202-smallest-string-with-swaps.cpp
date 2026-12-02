class Solution {
public:
void make(int v,vector<int> &par,vector<int> &sz)
{
    par[v]=v;
    sz[v]=1;
}
int find(int v,vector<int> &par,vector<int> &sz)
{
    if(par[v]==v)
    return v;
    return par[v]=find(par[v],par,sz);
}
void Union(int a,int b,vector<int> &par,vector<int> &sz)
{
    a=find(a,par,sz);
    b=find(b,par,sz);
    if(a!=b)
    {
        if(sz[a]<sz[b])
        swap(a,b);
        par[b]=a;
        sz[a]+=sz[b];
    }
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int> par(n),sz(n);
        for(int i=0;i<n;i++)
        make(i,par,sz);
        for(auto &a:pairs)
        Union(a[0],a[1],par,sz);
        unordered_map<int,vector<int>> m;
        for(int i=0;i<n;i++)
        {
            find(i,par,sz);
            m[par[i]].push_back(i);
        }
        string ans(n,' ');
        for(auto &[u,v]:m)
        {
            string t="";
            int m=v.size();
            for(int i=0;i<m;i++)
            t+=s[v[i]];
            sort(t.begin(),t.end());
            for(int i=0;i<m;i++)
            ans[v[i]]=t[i];
        }
        return ans;
    }
};