class Solution {
private:
    int solveRec(int n){
        // base case
        if(n == 0) return 0;
        if(n == 1 || n == 2) return 1;

        return solveRec(n-3) + solveRec(n-2) + solveRec(n-1);
    }
    int solveMem(int n, vector<int>& dp){
        // base case
        if(n == 0) return 0;
        if(n == 1 || n == 2) return 1;
        if(dp[n] != -1) return dp[n];
        return dp[n] = solveMem(n-3,dp) + solveMem(n-2,dp) + solveMem(n-1,dp);
    }
public:
    int tribonacci(int n) {
        vector<int> dp(n+1,-1);
        return solveMem(n,dp);
    }
};