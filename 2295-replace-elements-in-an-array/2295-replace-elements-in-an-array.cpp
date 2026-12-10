class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        // Store value and its index
        for(int i = 0; i < nums.size(); i++){
            mpp[nums[i]] = i;
        }

        // Apply operations
        for(auto &op : operations){
            int oldValue = op[0];
            int newValue = op[1];

            int idx = mpp[oldValue];

            nums[idx] = newValue;

            mpp[newValue] = idx;
            mpp.erase(oldValue);
        }

        return nums;
    }
};