class Solution {
private:
    bool isValid(string &s1, string &s2) {
        int m = s1.size(), n = s2.size();
        if (m + 1 != n) return false;
        int i = 0, j = 0;
        while (i < m && j < n) {
            if (s1[i] == s2[j]) i++;
            j++;
        }
        return i == m;
    }
    
    int solveMemo(vector<string>& words, int n, int prev, int idx, vector<vector<int>>& dp) {
        if (idx >= n) return 0;
        if (dp[idx][prev + 1] != -1) return dp[idx][prev + 1];
        // exclude
        int excl = solveMemo(words, n, prev, idx + 1, dp);
        // include
        int incl = 0;
        if (prev == -1 || isValid(words[prev], words[idx])) {
            incl = 1 + solveMemo(words, n, idx, idx + 1, dp);
        }
        return dp[idx][prev + 1] = max(incl, excl);
    }

public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string &a, const string &b) {
            return a.size() < b.size();
        });
        int n = words.size();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        return solveMemo(words, n, -1, 0, dp);
    }
};