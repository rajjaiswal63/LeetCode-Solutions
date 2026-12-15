class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto x:nums) mp[x]++;

        vector<int>ans;
        for(auto &[key,val]:mp){
            if(val>1) ans.push_back(key);
        }
        return ans;
    }
};