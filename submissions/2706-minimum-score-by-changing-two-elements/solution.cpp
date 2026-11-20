class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int val1=nums[nums.size()-1]-nums[2];
        int val2=nums[nums.size()-3]-nums[0];
        int val3=nums[nums.size()-2]-nums[1];
        return min(min(val1,val2),val3);
    }
};
