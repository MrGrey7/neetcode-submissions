class Solution {
public:
    vector<string> res;
    vector<string> digitToChar = {"", "", "abc", "def", "ghi", "jkl",
                                  "mno", "qprs", "tuv", "wxyz"};

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return res;
        string str;
        backtrack(0, str, digits);
        return res;
    }

    void backtrack(int i, string& curStr, const string& digits) {
        if (i == digits.size()) {
            res.push_back(curStr);
            return;
        }
        for (char c : digitToChar[digits[i] - '0']) {
            curStr.push_back(c);                 // choose
            backtrack(i + 1, curStr, digits);    // explore
            curStr.pop_back();                   // un-choose ← the backtrack
        }
    }
};