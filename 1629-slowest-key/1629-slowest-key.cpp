class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        int k = releaseTimes[0];
        char ans = keysPressed[0];
        for(int i=1;i<releaseTimes.size();i++){
           int num = releaseTimes[i]-releaseTimes[i-1];
           if(num>k){
            k = num;
            ans = keysPressed[i];
           }
           if(num == k){
             if( keysPressed[i] >ans ){
                ans = keysPressed[i];
             }
           }
        }
        return ans;
    }
};