class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans = 0;
        unordered_map<int, int> mpp;
        for(int &num: nums) mpp[num]++;
        for(auto &it: mpp){
            int freq = it.second;
            if(freq == 1) return -1;
            ans += (freq+2)/3;
        }
        return ans;
    }
};