class Solution {
public:
    int cnt = 0;

    void solve(vector<int>& nums, int k, int idx, vector<int>& ans){
        // base case
        if(idx == nums.size()){
            if(!ans.empty()){
                cnt++;
            }
            return;
        }

        // exclude
        solve(nums, k, idx+1, ans);

        // include
        bool flag = true;
        for (int i = 0; i < ans.size(); i++) {
            // difference check karo
            if(abs(nums[idx] - ans[i]) == k){
                flag = false;
                break;
            }
        }

        if (flag) {
            ans.push_back(nums[idx]);   // elemet ko add karo
            solve(nums, k, idx+1, ans); // aage ke liye recursive call maar do
            ans.pop_back(); // backtrack
        }
    }

    int beautifulSubsets(vector<int>& nums, int k) {
        vector<int> ans;
        solve(nums, k, 0, ans);
        return cnt;
    }
};