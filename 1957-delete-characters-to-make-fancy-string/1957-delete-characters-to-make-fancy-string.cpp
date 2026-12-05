class Solution {
public:
    string makeFancyString(string s) {
        string ans ="";
        if(s.length()<=2){
            return s;
        }
        ans +=s[0];
        ans += s[1];
      for(int i=2;i<s.length();i++){
        if(s[i] == s[i-2] && s[i]==s[i-1]){
            continue;
        }
        else{
            ans += s[i];
        }
      }
return ans;
    }
};