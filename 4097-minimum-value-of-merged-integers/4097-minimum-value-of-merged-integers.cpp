class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int ans = INT_MAX;
        for(int i=0;i<nums.size()-1;i+=2){
            string s1 = to_string(nums[i]);
            string s2 = to_string(nums[i+1]);
            string s3 = s1+s2;
            int n = stoi(s3);
            ans = min(ans,n);
        }
        return ans;
    }
};