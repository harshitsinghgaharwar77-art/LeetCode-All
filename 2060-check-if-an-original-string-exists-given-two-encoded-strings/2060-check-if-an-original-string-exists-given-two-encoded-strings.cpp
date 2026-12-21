
class Solution {
private:
    unordered_map<string, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        // Base case
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        // Create state key
        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (dp.count(key)) {
            return dp[key];
        }

        // Parse numbers from s1
        if (i < s1.size() && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (solve(s1, s2, k + 1, j, diff + num)) {
                    return dp[key] = true;
                }
            }
        }

        // Parse numbers from s2
        if (j < s2.size() && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (solve(s1, s2, i, k + 1, diff - num)) {
                    return dp[key] = true;
                }
            }
        }

        // Consume character from s2
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {

            if (solve(s1, s2, i, j + 1, diff - 1)) {
                return dp[key] = true;
            }
        }

        // Consume character from s1
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {

            if (solve(s1, s2, i + 1, j, diff + 1)) {
                return dp[key] = true;
            }
        }

        // Match both characters when diff is zero
        if (diff == 0 &&
            i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (solve(s1, s2, i + 1, j + 1, 0)) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

public:
    bool possiblyEquals(string s1, string s2) {

        dp.clear();

        return solve(s1, s2, 0, 0, 0);
    }
};
