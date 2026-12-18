class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        if (n > m) {
            return false;
        }

        int need[26] = {0};
        int have[26] = {0};

        for (char c : s1) {
            need[c - 'a']++;
        }

        int matches = 0;

        for (int i = 0; i < 26; i++) {
            if (need[i] == have[i]) {
                matches++;
            }
        }

        for (int R = 0; R < m; R++) {
            int add = s2[R] - 'a';
            have[add]++;

            if (have[add] == need[add]) {
                matches++;
            }
            else if (have[add] == need[add] + 1) {
                matches--;
            }

            if (R >= n) {
                int rem = s2[R - n] - 'a';
                have[rem]--;

                if (have[rem] == need[rem]) {
                    matches++;
                }
                else if (have[rem] == need[rem] - 1) {
                    matches--;
                }
            }

            if (matches == 26) {
                return true;
            }
        }

        return false;
    }
};