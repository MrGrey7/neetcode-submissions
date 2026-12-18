class Solution {
public:
    string encode(vector<string>& strs) {
        string result;
        for (const string& s : strs) {
            result += to_string(s.size());
            result += '#';
            result += s;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;
        while (i < s.size()) {
            int hash = s.find('#', i);
            int len = stoi(s.substr(i, hash - i));
            result.push_back(s.substr(hash + 1, len));
            i = hash + 1 + len;
        }
        return result;
    }
};