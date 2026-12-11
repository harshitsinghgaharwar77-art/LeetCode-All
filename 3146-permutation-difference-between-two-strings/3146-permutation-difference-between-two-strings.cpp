class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n = s.length(), m = t.length(), ans = 0;
        unordered_map<char, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[s[i]] = i;
        }
        for (int i =0; i < n; i++) {
            ans += abs(mpp[t[i]]-i);
        }
        return ans;
    }
};