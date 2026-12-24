class Solution {
private:
    // recursive solution
    int solveRec(string s1, string s2, int i, int j) {
        // base case
        if (i == s1.length()) {
            int sum = 0;
            for (int x = j; x < s2.length(); x++) {
                sum += s2[x];
            }
            return sum;
        }

        if (j == s2.length()) {
            int sum = 0;
            for (int x = i; x < s1.length(); x++) {
                sum += s1[x];
            }
            return sum;
        }

        int ans = 0;
        if (s1[i] == s2[j]) {
            return solveRec(s1, s2, i + 1, j + 1);
        } else {
            // delete from s1
            int delA = s1[i] + solveRec(s1, s2, i + 1, j);
            // delete from s2
            int delB = s2[j] + solveRec(s1, s2, i, j + 1);
            ans = min(delA, delB);
        }
        return ans;
    }

    // memoisation
    int solveMem(string s1, string s2, int i, int j, vector<vector<int>>& dp) {
        // base case
        if (i == s1.length()) {
            int sum = 0;
            for (int x = j; x < s2.length(); x++) {
                sum += s2[x];
            }
            return sum;
        }

        if (j == s2.length()) {
            int sum = 0;
            for (int x = i; x < s1.length(); x++) {
                sum += s1[x];
            }
            return sum;
        }

        if (dp[i][j] != -1)
            return dp[i][j];

        int ans = 0;
        if (s1[i] == s2[j]) {
            return dp[i][j] = solveMem(s1, s2, i + 1, j + 1, dp);
        } else {
            // delete from s1
            int delA = s1[i] + solveMem(s1, s2, i + 1, j, dp);
            // delete from s2
            int delB = s2[j] + solveMem(s1, s2, i, j + 1, dp);
            ans = min(delA, delB);
        }
        return dp[i][j] = ans;
    }

    // tabulation
    int solveTab(string s1, string s2) {
        int m = s1.length(), n = s2.length();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        // base case
        for (int j = n - 1; j >= 0; j--)
            dp[m][j] = s2[j] + dp[m][j + 1];
        for (int i = m - 1; i >= 0; i--)
            dp[i][n] = s1[i] + dp[i + 1][n];
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (s1[i] == s2[j]) {
                    dp[i][j] = dp[i + 1][j + 1];
                } else {
                    // delete from s1
                    int delA = s1[i] + dp[i + 1][j];
                    // delete from s2
                    int delB = s2[j] + dp[i][j + 1];
                    dp[i][j] = min(delA, delB);
                }
            }
        }
        return dp[0][0];
    }

    // space optimised solution

    int solveFinal(string s1, string s2) {
        int m = s1.length(), n = s2.length();
        vector<int> dp(n + 1, 0);
        // Base case: s1 is exhausted
        for (int j = n - 1; j >= 0; j--) {
            dp[j] = s2[j] + dp[j + 1];
        }
        for (int i = m - 1; i >= 0; i--) {
            // Base case: s2 is exhausted
            int diagonal = dp[n];
            dp[n] = s1[i] + dp[n];
            for (int j = n - 1; j >= 0; j--) {
                int below = dp[j];
                if (s1[i] == s2[j]) {
                    dp[j] = diagonal;
                } else {
                    // delete from s1
                    int delA = s1[i] + below;
                    // delete from s2
                    int delB = s2[j] + dp[j + 1];
                    dp[j] = min(delA, delB);
                }
                diagonal = below;
            }
        }
        return dp[0];
    }

public:
    int minimumDeleteSum(string s1, string s2) {
        // return solveRec(s1, s2, 0, 0);
        // int m = s1.length(), n = s2.length();
        // vector<vector<int>> dp(m+1, vector<int>(n+1, -1));
        // return solveMem(s1, s2, 0, 0, dp);
        return solveFinal(s1, s2);
    }
};