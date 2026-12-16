class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        int n = tasks.size(), ans = 0;
        unordered_map<int, int> mpp;
        for(int x: tasks) mpp[x]++;
        for(auto &it: mpp){
            int freq = it.second;
            if(freq == 1) return -1;
            ans += (freq+2)/3;
        }
        return ans;
    }
};