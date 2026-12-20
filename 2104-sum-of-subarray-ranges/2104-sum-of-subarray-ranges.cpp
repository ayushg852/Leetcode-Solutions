class Solution {
public:
    using ll=long long;
    long long subArrayRanges(vector<int>& arr) {
        int n=arr.size();
        vector<int> nge(n,n),pge(n,-1),nse(n,n),pse(n,-1);
        stack<int> st_nge,st_pge,st_nse,st_pse;
        for(int i=n-1;i>=0;i--)
        {
            while(!st_nge.empty() && arr[st_nge.top()]<=arr[i])
            st_nge.pop();
            if(!st_nge.empty())
            nge[i]=st_nge.top();
            st_nge.push(i);

            while(!st_nse.empty() && arr[st_nse.top()]>=arr[i])
            st_nse.pop();
            if(!st_nse.empty())
            nse[i]=st_nse.top();
            st_nse.push(i);
        }
        for(int i=0;i<n;i++)
        {
            while(!st_pge.empty() && arr[st_pge.top()]<arr[i])
            st_pge.pop();
            if(!st_pge.empty())
            pge[i]=st_pge.top();
            st_pge.push(i);

            while(!st_pse.empty() && arr[st_pse.top()]>arr[i])
            st_pse.pop();
            if(!st_pse.empty())
            pse[i]=st_pse.top();
            st_pse.push(i);
        }
        ll ans=0;
        for(int i=0;i<n;i++)
        {
            ans+=1LL*(i-pge[i])*(nge[i]-i)*arr[i];
            ans-=1LL*(i-pse[i])*(nse[i]-i)*arr[i];
        }
        return ans;
    }
};