class Solution {
public:
    int romanToInt(string s) {
        map<char , int>mpp;
        mpp['I']=1;
        mpp['V']=5;
        mpp['X']=10;
        mpp['L']=50;
        mpp['C']=100;
        mpp['D']=500;
        mpp['M']=1000;
        int sum=mpp[s[0]];
        for(int i=1 ; i<s.size();i++){
            if(mpp.find(s[i])->second > mpp.find(s[i-1])->second ){
                sum+=mpp[s[i]] - 2*mpp[s[i-1]];
                // Why multiply by 2?
                // The previous value needs to be:
                // 1. Removed once because it was already added.
                // 2. Subtracted once more because Roman numerals require subtraction in this case.
            }
            else{
                sum+=mpp[s[i]];
            }
        }
        return sum;
        
    }

};