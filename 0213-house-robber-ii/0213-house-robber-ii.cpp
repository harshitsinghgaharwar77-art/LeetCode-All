class Solution {
private:
    int solveFinal(vector<int>&nums){
        int n = nums.size();
        int prev2 = 0;
        int prev1 = nums[0];
        for (int i = 1; i < n; i++) {
            int incl = nums[i] + prev2;
            int excl = prev1;
            int curr = max(incl, excl);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];  // edge case
        // inlcude first house
        vector<int> first(nums.begin(), nums.end()-1);
        // inlcude last house
        vector<int> last(nums.begin()+1, nums.end());
        return max(solveFinal(first), solveFinal(last));
    }
};