class Solution {
public:
    bool judgeSquareSum(int c) {
        long long l =0;
        long long r =sqrt(c);
        for(int i =0 ; i<=sqrt(c);i++){
            if((l*l +r*r )==c){
                return true;
            }
            else if ((l*l +r*r )<c){
                l++;
            }
            else{
            r--;
            }
        }
        return false;
    }
};