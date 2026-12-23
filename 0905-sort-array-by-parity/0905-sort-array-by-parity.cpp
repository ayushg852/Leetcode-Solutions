class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        while(i<j)
        {
            if(nums[i]&1)
            {
                while(i<j&&nums[j]%2==1)
                j--;
                swap(nums[i],nums[j]);
                j--;
            }
            i++;
        }
        return nums;
    }
};