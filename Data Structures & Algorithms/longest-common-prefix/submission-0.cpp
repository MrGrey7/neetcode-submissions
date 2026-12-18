class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix;
        for (int i = 0; i < strs[0].size(); i++) {
            char letter = strs[0][i];
            for (int j = 1; j < strs.size(); j++) {
                if (strs[j][i] != letter)
                    return prefix;
            }
            prefix.push_back(letter);
        }
        return prefix;
    }
};