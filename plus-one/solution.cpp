class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for(int i =n-1 ; i>=0 ; i--){
            if(digits[i]<9){
                digits[i]++;
                return digits;
            }
            else{
                digits[i]=0;
            }

        }
        digits.insert(digits.begin() ,1);
        return digits;








        //this will not pass all test cases 
        // int n =digits.size();
        // string s ="";
        // for(int i =0 ; i<n ; i++){
        //     s+=digits[i]+'0';
        // }
        // long long num =stoll(s);
        // long long ans =num+1;
        // string m =to_string(ans);

        // vector<int>result;

        // for(int i =0 ; i<m.size() ;i++){
        //     result.push_back(m[i]-'0');
        // }
        // return result;
    }
};