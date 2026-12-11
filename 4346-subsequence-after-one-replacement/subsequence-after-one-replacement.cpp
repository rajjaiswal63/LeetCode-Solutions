class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int s_size=s.size();
        int i=0,j=0;

        for(auto x:t){
            if(s[i]==x) i++;
            i=max(i,j+1);
            if(s[j]==x) j++;

            if(i==s_size or j==s_size) return true;
        }
        return false;
    }
};