class Solution {
public:
    string simplifyPath(string path) {
        vector<string> st;               // vector used as a stack so we can iterate it later
        stringstream ss(path);
        string part;

        while (getline(ss, part, '/')) {
            if (part.empty() || part == ".") continue;
            if (part == "..") {
                if (!st.empty()) st.pop_back();   // at root, ".." does nothing
            } else {
                st.push_back(part);
            }
        }

        string res;
        for (auto& dir : st) res += "/" + dir;
        return res.empty() ? "/" : res;
    }
};