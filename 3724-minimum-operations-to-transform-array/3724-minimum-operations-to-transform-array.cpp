class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2) {
        long long ans=1;
        int n=nums1.size();
        int last=nums2[n];
        long long c=LLONG_MAX;
        for(int i=0;i<n;i++)
        {
            ans+=abs(nums1[i]-nums2[i]);
            if(last>=nums1[i])
            {
                if(nums2[i]>=nums1[i])
                c=min(c,(long long)last-min(last,nums2[i]));
                else
                c=min(c,(long long)last-nums1[i]);
            }
            else
            {
                if(nums2[i]<=nums1[i])
                c=min(c,(long long)max(last,nums2[i])-last);
                else
                c=min(c,(long long)nums1[i]-last);
            }
        }
        ans+=c;
        return ans;
    }
};