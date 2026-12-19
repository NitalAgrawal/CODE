class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool b = false;
        string p ="";
        for(int i=0;i<words.size();i++){
           p+=words[i];
           if(p == s){
            b= true;
            break;
           }
        }
        return b;
    }
};