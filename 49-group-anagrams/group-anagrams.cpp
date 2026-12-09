class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
      unordered_map<string,vector<string>>mp;
      vector<vector<string>>ans;
      for(auto s:strs){
        string s2=s;
        sort(s.begin(),s.end());

        if(mp.find(s)!=mp.end()){
            mp[s].push_back(s2);
        }
       else mp[s].push_back(s2);
      }  
      for(auto &[key,val]:mp) ans.push_back(val);
      return ans;

    }
};