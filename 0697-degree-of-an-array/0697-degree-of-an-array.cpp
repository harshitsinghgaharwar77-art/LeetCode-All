class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq, first, last;

        int degree = 0;

        for(int i = 0; i < nums.size(); i++) {
            int num = nums[i];

            if(first.find(num) == first.end()) {
                first[num] = i;
            }

            freq[num]++;
            last[num] = i;

            degree = max(degree, freq[num]);
        }

        int minLength = INT_MAX;

        for(auto &it : freq) {
            if(it.second == degree) {
                int num = it.first;
                minLength = min(minLength, last[num] - first[num] + 1);
            }
        }

        return minLength;
    }
};