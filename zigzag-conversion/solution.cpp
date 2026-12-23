class Solution {
public:
    string convert(string s, int numRows) {

        if (numRows == 1 || numRows >= s.size()) {
            return s;
        }

        vector<string> rows(numRows, "");

        int currentRow = 0;
        int direction = 1;

        for (int i = 0; i < s.size(); i++) {

            rows[currentRow] += s[i];

            if (currentRow == 0) {
                direction = 1;
            }
            else if (currentRow == numRows - 1) {
                direction = -1;
            }

            currentRow += direction;
        }

        string ans = "";

        for (int i = 0; i < numRows; i++) {
            ans += rows[i];
        }

        return ans;
    }
};