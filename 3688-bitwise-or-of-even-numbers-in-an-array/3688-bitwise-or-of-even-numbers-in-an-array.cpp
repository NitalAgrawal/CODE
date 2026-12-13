class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int bitwise = 0;
        for(int i=0;i<nums.size();i++){
           if(nums[i]%2 == 0){
            bitwise = bitwise | nums[i];
           }
        }
        return bitwise;
    }
};