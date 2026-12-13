class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxPro=0;
        int minPri=INT_MAX;

        for(int currentPri:prices){

            minPri=min(minPri,currentPri);

            maxPro=max(maxPro,(currentPri-minPri));
        }
        return maxPro;
    }
};