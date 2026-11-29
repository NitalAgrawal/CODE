
class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {

            
            if(find(nums.begin(), nums.begin() + i, nums[i]) 
               != nums.begin() + i) {
                continue;
            }

            vector<int> idx;
            idx.push_back(i);

            for(int j = i + 1; j < nums.size(); j++) {
                if(nums[j] == nums[i]) {
                    idx.push_back(j);
                }
            }

            if(idx.size() == 3 &&
               idx[1] - idx[0] == idx[2] - idx[1]) {
                ans++;
            }
        }

        return ans;
    }
};
