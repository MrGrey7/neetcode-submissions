class Solution {
public:
    string decodeString(string s) {
        stack<int> counts;
        stack<string> prev;
        string cur;
        int k = 0;

        for (char c : s) {
            if (isdigit(c)) {
                k = k * 10 + (c - '0');      // counts can have several digits, e.g. 12[a]
            } else if (c == '[') {
                counts.push(k);              // save the count and the text so far
                prev.push(cur);
                k = 0;
                cur = "";
            } else if (c == ']') {
                string rep;
                for (int i = counts.top(); i > 0; i--) 
                    rep += cur;
                counts.pop();
                cur = prev.top() + rep;      // saved text + repeated block
                prev.pop();
            } else {
                cur += c;                    // plain letter
            }
        }
        return cur;
    }
};