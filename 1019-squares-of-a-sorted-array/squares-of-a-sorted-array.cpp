class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>ans(nums.size());
        int i=0, j=nums.size()-1, k=nums.size()-1;
        while(i<=j){
            int a=nums[i]*nums[i], b=nums[j]*nums[j];
            if(a<b){ ans[k]=b; k--; j--;}
            else { ans[k]=a; k--; i++;}
        }
        return ans;
    }
};