class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int prod1 = nums[nums.size()-1]*nums[nums.size()-2];
        int prod2 = nums[0]*nums[1];
        int diff = prod1-prod2;
        return diff;
    }
};