class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int L = 0;
        long long sum = 0;
        int best = INT_MAX;

        for (int R = 0; R < n; R++) {
            sum += nums[R];

            while (sum >= target) {
                best = min(best, R - L + 1);
                sum -= nums[L];
                L++;
            }
        }

        if (best == INT_MAX) {
            return 0;
        }

        return best;
    }
};