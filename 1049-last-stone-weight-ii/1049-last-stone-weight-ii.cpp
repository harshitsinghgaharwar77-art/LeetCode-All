class Solution {
private:
    // Memoisation
    int solveMem(vector<int>& stones, int idx, int currSum, int target, vector<vector<int>>& dp) {
        // base case
        if (idx == stones.size()) return currSum;
        if (dp[idx][currSum] != -1) return dp[idx][currSum];

        int incl = 0;
        if (stones[idx] + currSum <= target) {
            incl = solveMem(stones, idx + 1, currSum + stones[idx], target, dp);
        }
        int excl = solveMem(stones, idx + 1, currSum, target, dp);

        return dp[idx][currSum] = max(incl, excl);
    }

public:
    int lastStoneWeightII(vector<int>& stones) {
        int sum = 0, n = stones.size();
        for (int& s : stones) sum += s;

        int target = sum / 2;
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));

        int maxSubsetSum = solveMem(stones, 0, 0, target, dp);
        return sum - 2 * maxSubsetSum;
    }
};