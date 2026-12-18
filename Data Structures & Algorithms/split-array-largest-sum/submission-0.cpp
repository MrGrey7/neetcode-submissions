class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(), nums.end());
        int r = accumulate(nums.begin(), nums.end(), 0);
        while (l < r) {
            int cap = l + (r - l) / 2;
            int parts = 1, cur = 0;
            for (int x : nums) {
                if (cur + x > cap) { parts++; cur = 0; }   // start a new subarray
                cur += x;
            }
            if (parts <= k) r = cap;     // works, try a smaller max
            else l = cap + 1;            // too many pieces, cap too small
        }
        return l;
    }
};