class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans = -1;
        int low =0;
        int high = s.length()-1;
        while(low<=high){
            if(s[low]== s[high]){
                ans = low;
                break;
            }
            low++;
            high--;
        }
        return ans;
    }
};