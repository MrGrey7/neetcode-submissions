class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indeg;
        for (auto& w : words)
            for (char c : w) indeg[c] = 0;

        for (int i = 0; i + 1 < words.size(); i++) {
            const string& a = words[i];
            const string& b = words[i + 1];
            int len = min(a.size(), b.size()), j = 0;
            while (j < len && a[j] == b[j]) j++;

            if (j == len) {
                if (a.size() > b.size()) return "";  // prefix violation
                continue;
            }
            if (adj[a[j]].insert(b[j]).second) indeg[b[j]]++;
        }

        string res;
        for (auto& [c, d] : indeg)
            if (d == 0) res += c;

        // res doubles as the BFS queue
        for (int i = 0; i < res.size(); i++)
            for (char next : adj[res[i]])
                if (--indeg[next] == 0) res += next;

        return res.size() == indeg.size() ? res : "";
    }
};