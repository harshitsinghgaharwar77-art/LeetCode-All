class Solution {
    public int[] maxSlidingWindow(int[] nums, int k) {
        // store indexes in dq not element
        Deque<Integer> dq = new ArrayDeque<>();
        int n = nums.length, ansIdx = 0;
        int[] ans = new int[n - k + 1];
        // step-1: process first k size window
        for (int i = 0; i < k; i++) {
            int elem = nums[i];
            // insert krne se pahele check karo dq mein left to right
            // kahin koyi number aisa toh nahi jo muhhse chota hai
            // agar aisa h, toh aise number ko pop kardo jo mujhse chota hai
            // isse yeh hoga ke window ka max element hamesha top pe hoga dq ke
            while (!dq.isEmpty() && nums[dq.peekLast()] < elem) {
                dq.pollLast();
            }
            // bakki aapko current element ke indx kop insert krna hi hai
            dq.offerLast(i);
        }
        // paheli window ka ans store
        ans[ansIdx] = nums[dq.peekFirst()];
        ansIdx++;
        //step-2: process remaining windows remove, addition, find ans
        for (int i = k; i < n; i++) {
            // remove
            while (!dq.isEmpty() && dq.peekFirst() <= i - k) {
                dq.pollFirst();
            }
            // addition
            while (!dq.isEmpty() && nums[dq.peekLast()] < nums[i]) {
                dq.pollLast();
            }
            // bakki aapko current element ke indx kop insert krna hi hai
            dq.offerLast(i);
            // find ans
            ans[ansIdx] = nums[dq.peekFirst()];
            ansIdx++;
        }
        return ans;
    }
}