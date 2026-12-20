class Solution {
public:
    int tribonacci(int n) {
        if (dp.count(n))
            return dp[n];
        if (n == 0)
            return 0;
        if (n < 3)
            return 1;
        dp[n] = tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
        return dp[n];
    }
private:
    unordered_map<int, int> dp;
};