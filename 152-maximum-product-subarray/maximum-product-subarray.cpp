class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxEnd=nums[0],minEnd=nums[0],ans=nums[0];
        for(int i=1; i<nums.size(); i++){

            int v1=maxEnd*nums[i];
            int v2=nums[i];
            int v3=minEnd*nums[i];

            maxEnd=max({v1,v2,v3});
            minEnd=min({v1,v2,v3});

            ans=max(ans,maxEnd);
        }
        return ans;
    }
};