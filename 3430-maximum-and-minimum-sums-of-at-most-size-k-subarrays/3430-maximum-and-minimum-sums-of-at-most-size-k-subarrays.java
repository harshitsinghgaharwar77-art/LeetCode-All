class Solution {
    // number of pairs (x,y), 1<=x<=a, 1<=y<=b, x+y<=k+1
    private long count(long a, long b, long k) {
        return T(k) - T(k - a) - T(k - b) + T(k - a - b);
    }

    private long T(long m) {
        return m <= 0 ? 0 : m * (m + 1) / 2;
    }

    public long minMaxSubarraySum(int[] nums, int k) {
        int n = nums.length;
        long ans = 0;

        int[] leftMax = new int[n];
        int[] rightMax = new int[n];
        int[] leftMin = new int[n];
        int[] rightMin = new int[n];

        Deque<Integer> st = new ArrayDeque<>();

        // Maximum: previous strictly greater
        for (int i = 0; i < n; i++) {
            while (!st.isEmpty() && nums[st.peek()] <= nums[i]) st.pop();
            leftMax[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }
        st.clear();

        // Maximum: next greater or equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.isEmpty() && nums[st.peek()] < nums[i]) st.pop();
            rightMax[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }
        st.clear();

        // Minimum: previous strictly smaller
        for (int i = 0; i < n; i++) {
            while (!st.isEmpty() && nums[st.peek()] >= nums[i]) st.pop();
            leftMin[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }
        st.clear();

        // Minimum: next smaller or equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.isEmpty() && nums[st.peek()] > nums[i]) st.pop();
            rightMin[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            long maxCount = count(i - leftMax[i], rightMax[i] - i, k);
            long minCount = count(i - leftMin[i], rightMin[i] - i, k);
            ans += (long) nums[i] * (maxCount + minCount);
        }

        return ans;
    }
}