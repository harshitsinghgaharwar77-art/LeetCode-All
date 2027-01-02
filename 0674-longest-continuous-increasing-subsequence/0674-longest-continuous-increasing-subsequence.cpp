class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n = nums.size(), cnt = 1, maxCnt = 1;

        for (int i = 0; i < n-1; i++) {
            if(nums[i] < nums[i+1]) cnt++;
            else cnt = 1;

            maxCnt = max(maxCnt, cnt);
        }
        return maxCnt;
    }
};