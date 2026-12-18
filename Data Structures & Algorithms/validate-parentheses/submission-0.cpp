class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> bracketPairs = {{')', '('}, {'}', '{'}, {']', '['}};
        for (auto &c : s) {
            if (bracketPairs.count(c)) {
                if (!st.size() || st.top() != bracketPairs[c]) 
                    return false;
                else
                    st.pop();
            } else  
                st.push(c);
        }
        return st.empty();
    }
};
