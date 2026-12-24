class Solution {
public:
    int bulbSwitch(int n) {
        int l=0;
        int r=n;
        int ans=0;
        while(l<=r)
        {
            long long m=(l+r)/2;
            if(m*m<=n)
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