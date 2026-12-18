class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0;
        string result;
        while (i < word1.size() && i < word2.size()) {
            result.push_back(word1[i]);
            result.push_back(word2[i]);
            i++;
        }
        while (i < word1.size())
            result.push_back(word1[i++]);
        while (i < word2.size())
            result.push_back(word2[i++]);
        return result;
    }
};