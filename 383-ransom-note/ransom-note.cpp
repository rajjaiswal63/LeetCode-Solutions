class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>mp;
        for(auto x:magazine) mp[x]++;

        int i=0;
        while(i<ransomNote.size()){
            char x=ransomNote[i];
            if(mp.count(x)){
                mp[x]--;
                i++;
                if(mp[x]==0) mp.erase(x); 
            }
            else return false;
        }
        return true;
    }
};