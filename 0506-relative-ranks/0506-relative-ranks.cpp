class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        // main problem yeh hai idhr ki hume score aur uski rank chaiye toh vector<pair> le lo
        int n = score.size();
        vector<pair<int, int>> indexedScores;
        for (int i = 0; i < n; i++) {
            indexedScores.push_back({score[i],i});
        }
        sort(indexedScores.begin(), indexedScores.end());
        vector<string> ans(n);
        for (int i = n-1; i >= 0; i--) {
            int orgIdx = indexedScores[i].second;
            int rank = n-i;
            if (rank == 1) {
                ans[orgIdx] = "Gold Medal";
            }
            else if (rank == 2) {
                ans[orgIdx] = "Silver Medal";
            }
            else if (rank == 3) {
                ans[orgIdx] = "Bronze Medal";
            }
            else ans[orgIdx] = to_string(rank);
        }
        return ans;
    }
};