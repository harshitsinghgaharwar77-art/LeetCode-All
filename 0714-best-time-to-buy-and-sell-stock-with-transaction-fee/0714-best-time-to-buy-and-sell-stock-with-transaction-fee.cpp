class Solution {
private:
    // recursive solution
    int solveRec(vector<int>& prices, int fee, int idx, int buy){
        // base case
        if(idx >= prices.size()) return 0;
        int profit = 0;
        if(buy){
            int buyKaro = (-prices[idx]) + solveRec(prices, fee, idx+1, 0);
            int ignoreKaro = solveRec(prices, fee, idx+1, 1);
            profit = max(buyKaro, ignoreKaro);
        }
        else{
            int sellKaro = (prices[idx] - fee) + solveRec(prices, fee, idx+1, 1);
            int ignoreKaro = solveRec(prices, fee, idx+1, 0);
            profit = max(sellKaro, ignoreKaro);
        }
        return profit;
    }

    // memoisation
    int solveMem(vector<int>& prices, int fee, int idx, int buy, vector<vector<int>> &dp){
        // base case
        if(idx >= prices.size()) return 0;
        if(dp[idx][buy] != -1) return dp[idx][buy];
        int profit = 0;
        if(buy){
            int buyKaro = (-prices[idx]) + solveMem(prices, fee, idx+1, 0,dp);
            int ignoreKaro = solveMem(prices, fee, idx+1, 1,dp);
            profit = max(buyKaro, ignoreKaro);
        }
        else{
            int sellKaro = (prices[idx] - fee) + solveMem(prices, fee, idx+1, 1,dp);
            int ignoreKaro = solveMem(prices, fee, idx+1, 0,dp);
            profit = max(sellKaro, ignoreKaro);
        }
        return dp[idx][buy] = profit;
    }

    // tabulation
    int solveTab(vector<int>& prices, int fee){
        int n = prices.size();
        vector<vector<int>> dp(n+1, vector<int>(2,0));
        for (int idx = n-1; idx >= 0; idx--) {
            for (int buy = 0; buy <= 1; buy++) {
                int profit = 0;
                if(buy){
                    int buyKaro = (-prices[idx]) + dp[idx+1][0];
                    int ignoreKaro = dp[idx+1][1];
                    profit = max(buyKaro, ignoreKaro);
                }
                else{
                    int sellKaro = (prices[idx] - fee) + dp[idx+1][1];
                    int ignoreKaro = dp[idx+1][0];
                    profit = max(sellKaro, ignoreKaro);
                }
                dp[idx][buy] = profit;
            }
        }
        return dp[0][1];
    }

    // space optimised solution
    int solveFinal(vector<int>& prices, int fee){
        int n = prices.size();
        vector<int> next(2,0);
        vector<int> curr(2,0);
        for (int idx = n-1; idx >= 0; idx--) {
            for (int buy = 0; buy <= 1; buy++) {
                int profit = 0;
                if(buy){
                    int buyKaro = (-prices[idx]) + next[0];
                    int ignoreKaro = next[1];
                    profit = max(buyKaro, ignoreKaro);
                }
                else{
                    int sellKaro = (prices[idx] - fee) + next[1];
                    int ignoreKaro = next[0];
                    profit = max(sellKaro, ignoreKaro);
                }
                curr[buy] = profit;
            }
            next = curr;
        }
        return next[1];
    }

public:
    int maxProfit(vector<int>& prices, int fee) {
        // return solveRec(prices, fee, 0, 1);
        // int n = prices.size();
        // vector<vector<int>> dp(n+1, vector<int>(2,-1));
        // return solveMem(prices, fee, 0, 1, dp);
        return solveFinal(prices, fee);
    }
};