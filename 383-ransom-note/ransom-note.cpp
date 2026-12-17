class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int i=0,j=0;
        sort(magazine.begin(),magazine.end());
        sort(ransomNote.begin(),ransomNote.end());

        while(i<ransomNote.size() and j<magazine.size()){
            if(ransomNote[i]==magazine[j]){i++; j++;}
            else j++;
        }
        if(i==ransomNote.size()) return true;
        return false;
    }
};