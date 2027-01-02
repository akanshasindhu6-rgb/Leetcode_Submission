class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = limits.size();
        map<char , int> mpp;
        for (int i = 0; i < word.size(); i++) {
            mpp[word[i]]++;
        }
        int ans =0;
        for(int i=0 ; i<n ; i++){
            if(mpp.find(chars[i]) !=mpp.end() && limits[i]<=mpp[chars[i]]){
                ans+=limits[i];
            }
            else if(mpp.find(chars[i])!=mpp.end()&& limits[i]>mpp[chars[i]]){
                ans+=mpp[chars[i]];
            }
            else{
                ans+=0;
            }
            // ans+=min(mpp[chars[i]] , limits[i]);
        }
        return ans ;
    }
};