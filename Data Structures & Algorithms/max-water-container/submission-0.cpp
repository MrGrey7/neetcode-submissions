class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1;
        int best = 0;
        while (l < r) {
            int h = min(heights[l], heights[r]);
            best = max(best, h * (r - l));
            if (heights[l] < heights[r]) l++;
            else r--;
        }
        return best;
    }
};