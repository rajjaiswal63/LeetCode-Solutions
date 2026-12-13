class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int ans=-1;
        vector<int>v(values.size());
        v[0]=values[0];
        for(int i=1; i<values.size(); i++){
            v[i]=max(v[i-1],(values[i]+i));
        }
        for(int i=1; i<values.size(); i++){
           ans=max(ans,(v[i-1]+values[i]-i));
        }
        return ans;
    }
}; 
//8,1,5,2,6
//res=0  8  8
//curr=0  7  