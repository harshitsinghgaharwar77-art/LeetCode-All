
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 2), R(n, 2);

        L[0] = 1;
        R[n - 1] = 1;

        // Longest arithmetic subarray ending at i
        for(int i = 1; i < n; i++) {
            if(i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n - 2; i >= 0; i--) {
            if(i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = 3;

        for(int i = 0; i < n; i++) {

            // Extend left
            if(i > 0) {
                ans = max(ans, L[i - 1] + 1);
            }

            // Extend right
            if(i + 1 < n) {
                ans = max(ans, R[i + 1] + 1);
            }

            // Connect left and right
            if(i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if(diff % 2 == 0) {
                    diff /= 2;

                    int len = 3;

                    if(i > 1 && nums[i - 1] - nums[i - 2] == diff) {
                        len += L[i - 1] - 1;
                    }

                    if(i + 2 < n && nums[i + 2] - nums[i + 1] == diff) {
                        len += R[i + 1] - 1;
                    }

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};
