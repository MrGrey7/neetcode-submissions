class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int L = 0, best = 0;

        for (int R = 0; R < s.size(); R++) {
            while (window.count(s[R])) {
                window.erase(s[L]);
                L++;
            }
            window.insert(s[R]);
            best = max(best, R - L + 1);
        }
        return best;
    }
};