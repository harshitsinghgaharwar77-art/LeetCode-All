class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size(), maxSum = 0, sum = 0;
        // sliding window aproach
        for(int i = 0; i < k; i++){
            sum += nums[i];
        }
        maxSum = sum;
        for (int i = k; i < n; i++) {
            sum += nums[i] - nums[i-k];
            maxSum = max(maxSum, sum);
        }
        return (double)maxSum/k;
    }
};