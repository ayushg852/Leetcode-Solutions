class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        long long s1=0;
        long long s2=0;
        int i=0;
        while(nums[i+1]>nums[i])
        s1+=nums[i++];
        i++;
        while(i<nums.size())
        s2+=nums[i++];
        if(s1>s2)
        return 0;
        if(s1<s2)
        return 1;
        return -1;
    }
};