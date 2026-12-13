class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int bestEnd=nums[0],ans=nums[0];

        for(int i=1; i<nums.size(); i++){
            int x=nums[i];
            bestEnd=max(bestEnd + x,x);
            ans=max(ans,bestEnd);
        }
        return ans;
    }
};