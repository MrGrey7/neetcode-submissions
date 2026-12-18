class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (m > n) {
            return "";
        }

        int need[128] = {0};

        for (char c : t) {
            need[c]++;
        }

        int missing = m;
        int L = 0;
        int bestStart = 0;
        int bestLen = INT_MAX;

        for (int R = 0; R < n; R++) {
            if (need[s[R]] > 0) {
                missing--;
            }

            need[s[R]]--;

            while (missing == 0) {
                if (R - L + 1 < bestLen) {
                    bestLen = R - L + 1;
                    bestStart = L;
                }

                need[s[L]]++;

                if (need[s[L]] > 0) {
                    missing++;
                }

                L++;
            }
        }

        if (bestLen == INT_MAX) {
            return "";
        }

        return s.substr(bestStart, bestLen);
    }
};