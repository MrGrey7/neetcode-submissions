class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> result(n, 0);   // 0 is the answer for days that never get a warmer day
        stack<int> st;              // indices of days still waiting

        for (int i = 0; i < n; i++) {
            while (!st.empty() && temperatures[st.top()] < temperatures[i]) {
                int j = st.top();
                st.pop();
                result[j] = i - j;
            }
            st.push(i);
        }
        return result;
    }
};