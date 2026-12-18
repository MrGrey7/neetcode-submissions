class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c)))
                t += tolower(static_cast<unsigned char>(c));
        }
        for (int i = 0; i < t.size() / 2; i++) {
            if (t[i] != t[t.size() - i - 1])
                return false;
        }
        return true;
    }
};