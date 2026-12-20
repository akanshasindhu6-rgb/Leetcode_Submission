class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> freqs;
        map<char, int> freqt;
        int n = s.size();
        int m = t.size();

        if (m != n) {
            return false;
        }

        else {
            for (int i = 0; i < n; i++) {
                freqs[s[i]]++;
                freqt[t[i]]++;
            }
            for (int i = 0; i < n; i++) {
                if (freqt[s[i]] != freqs[s[i]]) {
                    return false;
                }
            }
        }
        return true;
    }
};