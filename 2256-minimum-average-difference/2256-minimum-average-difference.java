
class Solution {
    public int minimumAverageDifference(int[] nums) {
        int n = nums.length;

        long totalSum = 0;

        // Step 1: Calculate total sum
        for (int num : nums) {
            totalSum += num;
        }

        long prefixSum = 0;
        long minDiff = Long.MAX_VALUE;
        int ans = 0;

        // Step 2: Traverse every index
        for (int i = 0; i < n; i++) {

            prefixSum += nums[i];

            // Left average
            long leftAvg = prefixSum / (i + 1);

            // Remaining elements count
            int rightCount = n - i - 1;

            // Right average
            long rightAvg = 0;

            if (rightCount > 0) {
                rightAvg = (totalSum - prefixSum) / rightCount;
            }

            // Calculate absolute difference
            long diff = Math.abs(leftAvg - rightAvg);

            // Update minimum difference
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
}
