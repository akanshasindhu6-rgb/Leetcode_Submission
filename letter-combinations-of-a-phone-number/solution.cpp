class Solution {
public:
    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        vector<string> phone = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string temp = "";

        solve(0, digits, phone, temp, ans);

        return ans;
    }

    void solve(int index, string digits, vector<string>& phone,
               string temp, vector<string>& ans) {

        // Base case
        if (index == digits.length()) {
            ans.push_back(temp);
            return;
        }

        // Get letters corresponding to current digit
        string letters = phone[digits[index] - '0'];

        for (int i = 0; i < letters.length(); i++) {

            temp.push_back(letters[i]);

            solve(index + 1, digits, phone, temp, ans);

            temp.pop_back();
        }
    }
};