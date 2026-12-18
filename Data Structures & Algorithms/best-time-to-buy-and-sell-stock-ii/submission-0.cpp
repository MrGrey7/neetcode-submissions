class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = -prices[0];   // best profit while holding a share
        int cash = 0;            // best profit while holding nothing
        for (int i = 1; i < prices.size(); ++i) {
            int newCash = max(cash, hold + prices[i]);   // stay out, or sell today
            int newHold = max(hold, cash - prices[i]);   // keep holding, or buy today
            cash = newCash;
            hold = newHold;
        }
        return cash;
    }
};