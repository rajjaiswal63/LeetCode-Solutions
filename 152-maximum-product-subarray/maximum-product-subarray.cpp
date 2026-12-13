class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int maxEnd=nums[0],minEnd=nums[0],ans=nums[0];

       for(int i=1; i<nums.size(); i++){
         int x=nums[i];
         int preMax=maxEnd;
         int preMin=minEnd;
         maxEnd=max({x,preMax*x,preMin*x});
         minEnd=min({x,preMax*x,preMin*x});

         ans=max(ans,maxEnd);
        } 
        return ans;
    }
};