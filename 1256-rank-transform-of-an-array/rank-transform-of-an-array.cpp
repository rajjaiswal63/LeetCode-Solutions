class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>copy=arr;
        sort(copy.begin(),copy.end());

        unordered_map<int,int>mp;
        int rank=1;

        for(auto x:copy){
            if(!mp.count(x)){
                mp[x]=rank;
                rank++;
            }
        }

        for(auto &x:arr){
            x=mp[x];
        }

        return arr;
       

    }
};