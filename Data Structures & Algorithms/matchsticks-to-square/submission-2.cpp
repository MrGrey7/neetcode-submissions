class Solution {
public:
        bool makesquare(vector<int>& matchsticks) {
        long long total = accumulate(matchsticks.begin(), matchsticks.end(), 0LL);
        if (total % 4 != 0) return false;
        long long side = total / 4;
        int n = matchsticks.size();

        // dp[mask] = length of the unfinished side after using the sticks in mask,
        //            or -1 if unreachable
        vector<long long> dp(1 << n, -1);
        dp[0] = 0;

        for (int mask = 0; mask < (1 << n); ++mask) {
            if (dp[mask] < 0) continue;
            for (int i = 0; i < n; ++i) {
                if (mask & (1 << i)) continue;
                if (dp[mask] + matchsticks[i] <= side)
                    dp[mask | (1 << i)] = (dp[mask] + matchsticks[i]) % side;
            }
        }
        return dp[(1 << n) - 1] == 0;
    }
};