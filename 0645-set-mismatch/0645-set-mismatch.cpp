class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int duplicate = -1, missing = 1;
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                duplicate = nums[i];
            } else if (nums[i] == missing) {
                missing++;
            }
        }
        return {duplicate, missing};
    }
};