class Solution {
public:
    string minWindow(string s, string t) { 
        int l =0 ;
        int r =0;
        long long minlen = 1e9;
        int sindex =-1;;
        int count =0;
        int n = s.size();
        int m = t.size();
        int hash[256]={0};
        for(int i=0 ; i<m ; i++){
            hash[t[i]]++;
        }
        while(r<n){
            if(hash[s[r]]>0){
                count++;
            }
            hash[s[r]]--;
            while(count ==m){
                if(r-l+1 <minlen){
                    minlen =r-l+1;
                    sindex =l;
                }
                hash[s[l]]++;
                if(hash[s[l]]>0){
                    count--;
                }
                l++;
            }
            r++;
        }
        return sindex ==-1? "" :s.substr(sindex,minlen);
    }
};