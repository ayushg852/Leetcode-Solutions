class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int i=0;
        while(i<nums.size())
        {
            if(i%2!=nums[i]%2)
            {
                int j=i+1;
                while(j%2==nums[j]%2)
                j+=2;
                swap(nums[i],nums[j]);
            }
            i++;
        }
        return nums;
    }
};