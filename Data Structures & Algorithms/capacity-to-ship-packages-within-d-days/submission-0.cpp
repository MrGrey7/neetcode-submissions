class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = accumulate(weights.begin(), weights.end(), 0);
        while (l < r) {
            int cap = l + (r - l) / 2;
            int d = 1, load = 0;
            for (int w : weights) {
                if (load + w > cap) { d++; load = 0; }   // start a new day
                load += w;
            }
            if (d <= days) r = cap;     // cap works, try smaller
            else l = cap + 1;           // too small
        }
        return l;
    }
};