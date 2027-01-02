class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int seclargest=-1;
        for(auto x:s){
            if(isdigit(x)){
                int digit=x-'0';
                if(digit>largest){
                    seclargest=largest;
                    largest=digit;
                }
                else if(digit<largest and digit>seclargest) seclargest=digit;
            }
        }
        return seclargest;
    }
};