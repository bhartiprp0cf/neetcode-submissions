class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = INT_MIN;

        for(int i=0; i<n; i++){
            for(int j = i+1; j<n; j++){
                profit = max(profit, prices[j]- prices[i]);
            }
        }
        return profit < 0 ? 0 : profit;
    }
};
