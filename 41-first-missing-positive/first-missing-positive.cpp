class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size(),i=0;

        while(i<n){
            int x=nums[i];
            if(x>=1 and x<=n and x!=nums[x-1]) swap(nums[i],nums[x-1]);
            else i++;
        }
        for(int i=0; i<n; i++) if(nums[i]!=i+1) return i+1;
        return i+1;
    }
};