class Solution {
private:
    // memoisation
    int solveMem(int i, int j, string& s, string& t, vector<vector<int>>& dp) {
        // string 2 is exhausted so we got the answers
        if (j < 0)
            return 1;
        // string 1 is exhausted it means that we dont get the way
        if (i < 0)
            return 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        // if character matched
        if (s[i] == t[j]) {
            return dp[i][j] = solveMem(i - 1, j - 1, s, t, dp) +
                              solveMem(i - 1, j, s, t, dp);
        }
        // hum j-1 wala case nhi le rhe hai kyunki hume s se t form krni hai
        // isiliye character pick hum s se hi karenge
        return dp[i][j] = solveMem(i - 1, j, s, t, dp);
    }

    // tabulation
    int solveTab(string s, string t) {
        int m = s.length(), n = t.length();
        // we are using unsigend long long to avoid unsigned int overflow
        vector<vector<unsigned long long>> dp(
            m + 1, vector<unsigned long long>(n + 1, 0));
        // base case
        for (int i = 0; i <= m; i++) {
            dp[i][0] = 1;
        }

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                // hum memoisation mein 0 index use kr rhe hai isiliye yahan pr
                // i,j chal jayega
                if (s[i - 1] == t[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
                } else
                    dp[i][j] = dp[i - 1][j];
            }
        }
        return (int)dp[m][n];
    }

    // space optimised code
    int solveFinal(string s, string t) {
        int m = s.length(), n = t.length();
        vector<unsigned long long> dp(m + 1, 0);
        dp[0] = 1; // base case
        for (int i = 1; i <= m; i++) {
            for (int j = m; j >= 1; j--) {
                if (s[i - 1] == t[j - 1]) {
                    dp[j] = dp[j - 1] + dp[j];
                }
            }
        }
        return (int)dp[m];
    }

public:
    int numDistinct(string s, string t) {
        int m = s.length(), n = t.length();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        return solveMem(m - 1, n - 1, s, t, dp);
    }
};