class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;                  // indices, heights increasing bottom to top
        int best = 0;

        for (int i = 0; i <= n; i++) {
            int h = (i == n) ? 0 : heights[i];   // height 0 at the end flushes the stack

            while (!st.empty() && heights[st.top()] >= h) {
                int height = heights[st.top()];
                st.pop();
                int left = st.empty() ? -1 : st.top();   // nearest shorter bar on the left
                int width = i - left - 1;                // i is the nearest shorter bar on the right
                best = max(best, height * width);
            }
            st.push(i);
        }
        return best;
    }
};