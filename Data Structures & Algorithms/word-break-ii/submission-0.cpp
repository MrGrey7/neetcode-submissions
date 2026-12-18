class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        unordered_map<int, vector<string>> memo;

        int maxLen = 0;
        for (const string& w : wordDict)
            maxLen = max(maxLen, (int)w.size());

        return dfs(s, 0, maxLen, dict, memo);
    }

private:
    // all sentences that can be built from s[start..]
    vector<string> dfs(const string& s, int start, int maxLen,
                       unordered_set<string>& dict,
                       unordered_map<int, vector<string>>& memo) {
        if (start == s.size()) return {""};
        if (memo.count(start)) return memo[start];

        vector<string> res;
        for (int end = start + 1; end <= s.size() && end - start <= maxLen; ++end) {
            string word = s.substr(start, end - start);
            if (!dict.count(word)) continue;

            for (const string& rest : dfs(s, end, maxLen, dict, memo))
                res.push_back(rest.empty() ? word : word + " " + rest);
        }
        return memo[start] = res;
    }
};