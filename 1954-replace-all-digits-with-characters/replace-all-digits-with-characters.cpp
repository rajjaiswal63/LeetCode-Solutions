class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0; i<s.size(); i++){
            if(isdigit(s[i])){
                int n=s[i]-'0';
                int pre=int(s[i-1]);

                ans+=char(pre+n);
            }
            else ans+=s[i];
        }
        return ans;
    }
};