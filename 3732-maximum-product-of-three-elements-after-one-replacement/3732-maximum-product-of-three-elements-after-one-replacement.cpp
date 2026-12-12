class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx=0,smx=0,mi=0,smi=0;
        for(int i:nums)
        {
            if(i>=mx)
            {
                smx=mx;
                mx=i;
            }
            else if(i>smx)
            smx=i;
            if(i<=mi)
            {
                smi=mi;
                mi=i;
            }
            else if(i<smi)
            smi=i;
        }
        return max(1LL*mx*smx*1e5, max(1LL*mi*smi*1e5, 1LL*mx*mi*(-1e5)));
    }
};