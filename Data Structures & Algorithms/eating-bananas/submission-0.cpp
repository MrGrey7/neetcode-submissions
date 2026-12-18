class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end());
        while (l < r) {
            int k = l + (r - l) / 2;
            long long hours = 0;
            for (int p : piles) 
                hours += (p + k - 1) / k;   // ceil(p / k)
            if (hours <= h) r = k;      // k works, but a smaller one might too
            else l = k + 1;             // k is too slow
        }
        return l;
    }
};