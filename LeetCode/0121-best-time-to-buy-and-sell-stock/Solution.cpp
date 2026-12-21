class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, mini = INT_MAX, cost;
        for (int i = 0; i < prices.size(); i++) {
            cost = prices[i] - mini;
            profit = max(profit, cost);
            mini = min(mini, prices[i]);
        }
        return profit;
    }
};