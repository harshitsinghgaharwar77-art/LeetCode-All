
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> prereq(n, 0);

        // Store prerequisites of every node
        for(auto &e : edges){
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }

        int totalMask = (1 << n);

        vector<long long> dp(totalMask, LLONG_MIN);

        // Initially, no node is processed
        dp[0] = 0;

        for(int mask = 0; mask < totalMask; mask++){

            if(dp[mask] == LLONG_MIN) continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            // Try processing every available node
            for(int v = 0; v < n; v++){

                // Skip already processed nodes
                if(mask & (1 << v)) continue;

                // Check whether all prerequisites are processed
                if((prereq[v] & mask) != prereq[v]) continue;

                int newMask = mask | (1 << v);

                long long profit = dp[mask] + 1LL * score[v] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[totalMask - 1];
    }
};
